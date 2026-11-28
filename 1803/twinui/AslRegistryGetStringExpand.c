/*
 * XREFs of AslRegistryGetStringExpand @ 0x1803E2098
 * Callers:
 *     AslEnvBuildBasic @ 0x1803DFE10 (AslEnvBuildBasic.c)
 * Callees:
 *     AslEnvExpandStrings2 @ 0x1803E15AC (AslEnvExpandStrings2.c)
 *     AslEnvGetProcessWowInfo @ 0x1803E17BC (AslEnvGetProcessWowInfo.c)
 *     AslRegistryGetString @ 0x1803E1ED0 (AslRegistryGetString.c)
 *     AslLogCallPrintf @ 0x1803E2748 (AslLogCallPrintf.c)
 */

__int64 __fastcall AslRegistryGetStringExpand(wchar_t **a1, void *a2, const WCHAR *a3, __int64 a4)
{
  void *v5; // rsi
  int String; // eax
  wchar_t *v8; // rdi
  int ProcessWowInfo; // ebx
  _WORD *Heap; // rax
  int v11; // r8d
  unsigned __int64 v12; // rbx
  _WORD *v13; // rax
  __int16 v15[2]; // [rsp+40h] [rbp-20h] BYREF
  __int16 v16; // [rsp+44h] [rbp-1Ch] BYREF
  wchar_t *Str; // [rsp+48h] [rbp-18h] BYREF
  _QWORD v18[2]; // [rsp+50h] [rbp-10h] BYREF

  v5 = 0LL;
  v15[0] = -1;
  Str = 0LL;
  v16 = -1;
  String = AslRegistryGetString(&Str, a2, a3);
  v8 = Str;
  ProcessWowInfo = String;
  if ( String < 0 )
    goto LABEL_16;
  if ( !wcschr(Str, 0x25u) )
  {
    *a1 = v8;
    return 0;
  }
  ProcessWowInfo = AslEnvGetProcessWowInfo(&v16, v15);
  if ( ProcessWowInfo >= 0 )
  {
    v18[0] = 260LL;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x208uLL);
    v5 = Heap;
    if ( !Heap )
    {
      v11 = 1224;
LABEL_8:
      AslLogCallPrintf(1, (unsigned int)"AslRegistryGetStringExpand", v11, (unsigned int)"Out of memory");
      v8 = Str;
      ProcessWowInfo = -1073741801;
      goto LABEL_16;
    }
    v8 = Str;
    ProcessWowInfo = AslEnvExpandStrings2(a4, Str, Heap, 0x104uLL, v18, v16, v15[0]);
    if ( ProcessWowInfo == -1073741789 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
      v12 = v18[0];
      v13 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * v18[0]);
      v5 = v13;
      if ( !v13 )
      {
        v11 = 1242;
        goto LABEL_8;
      }
      v8 = Str;
      ProcessWowInfo = AslEnvExpandStrings2(a4, Str, v13, v12, v18, v16, v15[0]);
    }
    if ( ProcessWowInfo >= 0 )
    {
      *a1 = (wchar_t *)v5;
      v5 = 0LL;
      ProcessWowInfo = 0;
    }
    else
    {
      AslLogCallPrintf(
        1,
        (unsigned int)"AslRegistryGetStringExpand",
        1257,
        (unsigned int)"AslEnvExpandStrings2 failed to expand strings for %ws [%x]");
    }
    goto LABEL_16;
  }
  AslLogCallPrintf(
    1,
    (unsigned int)"AslRegistryGetStringExpand",
    1212,
    (unsigned int)"AslEnvGetProcessWowInfo failed [%x]");
LABEL_16:
  if ( v8 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Str);
  if ( v5 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
  return (unsigned int)ProcessWowInfo;
}
