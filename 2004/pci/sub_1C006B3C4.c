/*
 * XREFs of sub_1C006B3C4 @ 0x1C006B3C4
 * Callers:
 *     sub_1C006B5B8 @ 0x1C006B5B8 (sub_1C006B5B8.c)
 * Callees:
 *     sub_1C0005CB8 @ 0x1C0005CB8 (sub_1C0005CB8.c)
 *     sub_1C000F800 @ 0x1C000F800 (sub_1C000F800.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C006BB80 @ 0x1C006BB80 (sub_1C006BB80.c)
 *     sub_1C006BD4C @ 0x1C006BD4C (sub_1C006BD4C.c)
 */

__int64 __fastcall sub_1C006B3C4(__int64 a1, char *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  int v6; // edi
  _WORD *PoolWithTag; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  int Default; // eax
  int v11; // edx
  unsigned int v12; // r15d
  __m128 *v13; // rax
  char *v14; // r14
  unsigned __int64 v15; // rbx
  int v17; // [rsp+70h] [rbp+8h] BYREF
  __int64 v18; // [rsp+80h] [rbp+18h] BYREF

  v17 = 0;
  v18 = 0LL;
  if ( !a1 )
    return (unsigned int)-1073741811;
  if ( !a2 )
    return (unsigned int)-1073741811;
  v4 = -1LL;
  v5 = -1LL;
  do
    ++v5;
  while ( *(_WORD *)&a2[2 * v5] );
  if ( !v5 )
    return (unsigned int)-1073741811;
  v6 = sub_1C006BB80(a2, &v17);
  if ( v6 >= 0 )
  {
    if ( v17 )
      return (unsigned int)-1073741436;
    do
      ++v4;
    while ( *(_WORD *)&a2[2 * v4] );
    PoolWithTag = *(_WORD **)(a1 + 40);
    if ( !PoolWithTag )
    {
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, 2uLL, 0x42696350u);
      if ( !PoolWithTag )
        return (unsigned int)-1073741670;
      *PoolWithTag = 0;
      *(_QWORD *)(a1 + 40) = PoolWithTag;
      *(_DWORD *)(a1 + 32) = 2;
    }
    v6 = sub_1C006BD4C(PoolWithTag, a2, &v18);
    if ( v6 >= 0 )
    {
      if ( v18 )
        return (unsigned int)v6;
      v12 = *(_DWORD *)(a1 + 32) + 2 + 2 * v4;
      v13 = (__m128 *)ExAllocatePoolWithTag(PagedPool, v12, 0x42696350u);
      v14 = (char *)v13;
      if ( v13 )
      {
        sub_1C000FAC0(v13, 0, v12);
        v15 = 2LL * (unsigned int)v4;
        sub_1C000F800(v14, a2, v15);
        sub_1C000F800(&v14[v15 + 2], *(char **)(a1 + 40), *(unsigned int *)(a1 + 32));
        ExFreePoolWithTag(*(PVOID *)(a1 + 40), 0x42696350u);
        *(_QWORD *)(a1 + 40) = v14;
        *(_DWORD *)(a1 + 32) = v12;
        return (unsigned int)v6;
      }
      return (unsigned int)-1073741670;
    }
    if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    {
      Default = imp_WppRecorderLogGetDefault(off_1C0034008, v8, v9);
      LOBYTE(v11) = 2;
      sub_1C0005CB8(Default, v11, 1, 12, (__int64)&unk_1C002CB18, v6);
    }
  }
  return (unsigned int)v6;
}
