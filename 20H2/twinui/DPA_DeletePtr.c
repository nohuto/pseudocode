/*
 * XREFs of DPA_DeletePtr @ 0x1803ECCD0
 * Callers:
 *     ?RemoveUIData@CAutoplayUIManager@@QEAAJPEBG@Z @ 0x18015B7F0 (-RemoveUIData@CAutoplayUIManager@@QEAAJPEBG@Z.c)
 *     ?SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z @ 0x18015B8FC (-SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z.c)
 * Callees:
 *     ??$CCv6s_HeapReallocArray@PEAX@@YAJPEAXK0_K1PEAPEAPEAX@Z @ 0x180095068 (--$CCv6s_HeapReallocArray@PEAX@@YAJPEAXK0_K1PEAPEAPEAX@Z.c)
 *     memmove_0 @ 0x1800B8CEB (memmove_0.c)
 */

PVOID __stdcall DPA_DeletePtr(HDPA hdpa, int i)
{
  int v3; // ecx
  __int64 v4; // r9
  void *v5; // rdi
  int v6; // edx
  int v7; // ecx
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  if ( !hdpa )
    return 0LL;
  if ( i < 0 )
    return 0LL;
  v3 = *(_DWORD *)hdpa;
  if ( i >= v3 )
    return 0LL;
  v4 = *((_QWORD *)hdpa + 1);
  v5 = *(void **)(v4 + 8LL * i);
  if ( i < v3 - 1 )
  {
    memmove_0((void *)(v4 + 8LL * i), (const void *)(v4 + 8LL * (i + 1)), 8LL * (v3 - i - 1));
    v3 = *(_DWORD *)hdpa;
  }
  v6 = *((_DWORD *)hdpa + 6);
  v7 = v3 - 1;
  *(_DWORD *)hdpa = v7;
  if ( v6 - v7 > *((_DWORD *)hdpa + 7) )
  {
    if ( (int)CCv6s_HeapReallocArray<void *>(
                *((void **)hdpa + 2),
                (unsigned int)(v6 - *((_DWORD *)hdpa + 7)),
                *((void **)hdpa + 1),
                v4,
                v6 - *((_DWORD *)hdpa + 7),
                &v9) >= 0 )
      *((_QWORD *)hdpa + 1) = v9;
    *((_DWORD *)hdpa + 6) -= *((_DWORD *)hdpa + 7);
  }
  return v5;
}
