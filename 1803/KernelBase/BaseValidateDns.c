/*
 * XREFs of BaseValidateDns @ 0x1800EC4E8
 * Callers:
 *     SetComputerNameEx2W @ 0x1800E96A0 (SetComputerNameEx2W.c)
 * Callees:
 *     BaseValidateFQDnsName @ 0x1800EC6BC (BaseValidateFQDnsName.c)
 *     BasepGetLatestName @ 0x1800EC904 (BasepGetLatestName.c)
 */

__int64 __fastcall BaseValidateDns(wchar_t *Source, int a2)
{
  wchar_t *v3; // rbx
  const wchar_t *v4; // r14
  void *v5; // r12
  wchar_t *Heap; // rsi
  int v7; // r13d
  int v8; // r15d
  __int64 LatestName; // rax
  int v10; // ebp
  unsigned int v11; // edi
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  rsize_t v15; // r15

  v3 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  Heap = 0LL;
  v7 = 0;
  v8 = 1;
  if ( !a2 )
  {
    v4 = Source;
    LatestName = BasepGetLatestName(ComputerNameDnsDomain);
    v3 = (wchar_t *)LatestName;
LABEL_5:
    v5 = (void *)LatestName;
    goto LABEL_7;
  }
  if ( a2 == 1 )
  {
    v3 = Source;
    LatestName = BasepGetLatestName(ComputerNameDnsHostname);
    v4 = (const wchar_t *)LatestName;
    goto LABEL_5;
  }
  RtlSetLastWin32Error(0x54Fu);
  v8 = 0;
LABEL_7:
  if ( !Source )
    RtlSetLastWin32Error(0x57u);
  v10 = Source != 0LL ? v8 : 0;
  if ( v10 && v3 && (*v3 != 46 || v3[1]) )
    v7 = 1;
  v11 = Source != 0LL ? v8 : 0;
  if ( v10 && v3 && v4 )
  {
    v12 = -1LL;
    v13 = -1LL;
    do
      ++v13;
    while ( v4[v13] );
    do
      ++v12;
    while ( v3[v12] );
    v14 = (unsigned int)(v7 + v12 + 1 + v13);
    v15 = (unsigned int)v14;
    Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2 * v14);
    if ( !Heap )
    {
      RtlSetLastWin32Error(8u);
      v11 = 0;
    }
    if ( v11 )
    {
      wcscpy_s(Heap, v15, v4);
      if ( *v3 != 46 || v3[1] )
        wcscat_s(Heap, v15, L".");
      wcscat_s(Heap, v15, v3);
      if ( !(unsigned int)BaseValidateFQDnsName(Heap) )
      {
        RtlSetLastWin32Error(0x57u);
        v11 = 0;
      }
    }
  }
  if ( v5 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return v11;
}
