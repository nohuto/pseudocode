/*
 * XREFs of AslEnvExpandStrings2 @ 0x1803E15AC
 * Callers:
 *     AslRegistryGetStringExpand @ 0x1803E2098 (AslRegistryGetStringExpand.c)
 * Callees:
 *     AslEnvExpandStrings @ 0x1803E13C4 (AslEnvExpandStrings.c)
 *     AslpEnvResolveVars @ 0x1803E1AC0 (AslpEnvResolveVars.c)
 *     AslLogCallPrintf @ 0x1803E2748 (AslLogCallPrintf.c)
 */

__int64 __fastcall AslEnvExpandStrings2(
        __int64 a1,
        wchar_t *a2,
        _WORD *a3,
        unsigned __int64 a4,
        _QWORD *a5,
        __int16 a6,
        __int16 a7)
{
  __int64 v8; // rbp
  __int64 v9; // rbx
  wchar_t *v10; // rdi
  wchar_t *Heap; // rsi
  int v12; // ebx
  _QWORD *v13; // r14
  __int16 v14; // r12
  __int16 v15; // r13
  int v16; // ebx
  const char *v17; // r9
  int v18; // r8d
  __int64 v19; // rax
  const char *v20; // r9
  int v21; // r8d
  __int64 v24; // [rsp+88h] [rbp+10h] BYREF
  unsigned __int64 v25; // [rsp+98h] [rbp+20h]

  v25 = a4;
  v8 = -1LL;
  LODWORD(v24) = 0;
  v9 = -1LL;
  v10 = a2;
  Heap = 0LL;
  do
    ++v9;
  while ( a2[v9] );
  v12 = v9 + 1;
  if ( a3 )
    *a3 = 0;
  v13 = a5;
  if ( a5 )
    *a5 = 0LL;
  v14 = a7;
  v15 = a6;
  if ( (unsigned int)AslpEnvResolveVars(a2, a6, a7, (__int64)&v24) != -1073741789 )
  {
    v16 = -1073741595;
    v17 = "AslpEnvResolveVars failed to fail properly for null buffer";
    v18 = 775;
LABEL_9:
    AslLogCallPrintf(1, (unsigned int)"AslEnvExpandStrings2", v18, (_DWORD)v17);
    return (unsigned int)v16;
  }
  if ( v12 != (_DWORD)v24 )
  {
    Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)v24);
    if ( !Heap )
    {
      v16 = -1073741801;
      v17 = "Out of memory";
      v18 = 783;
      goto LABEL_9;
    }
    v19 = -1LL;
    do
      ++v19;
    while ( v10[v19] );
    v16 = AslpEnvResolveVars(v10, v15, v14, (__int64)&v24);
    if ( v16 < 0 )
    {
      v20 = "AslpEnvResolveVars failed [%x]";
      v21 = 795;
      goto LABEL_22;
    }
    v10 = Heap;
  }
  do
    ++v8;
  while ( v10[v8] );
  v16 = AslEnvExpandStrings(a1, v10, v8, a3, v25, v13);
  if ( (int)(v16 + 0x80000000) < 0 || v16 == -1073741789 )
    goto LABEL_23;
  v20 = "AslEnvExpandStrings failed [%x]";
  v21 = 810;
LABEL_22:
  AslLogCallPrintf(1, (unsigned int)"AslEnvExpandStrings2", v21, (_DWORD)v20);
LABEL_23:
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return (unsigned int)v16;
}
