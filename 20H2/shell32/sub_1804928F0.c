/*
 * XREFs of sub_1804928F0 @ 0x1804928F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180494460 @ 0x180494460 (sub_180494460.c)
 *     sub_180494610 @ 0x180494610 (sub_180494610.c)
 */

__int64 __fastcall sub_1804928F0(__int64 a1, __int64 a2, int *a3)
{
  __int64 v5; // r14
  int v6; // r12d
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r15
  int v10; // ebp
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  int v15; // ebx
  int v16; // esi
  __int64 v17; // r8
  __int64 v18; // rcx

  v5 = a1 + 64;
  v6 = sub_180494610(a1, a2, a1 + 56);
  v9 = a1 + 72;
  v10 = sub_180494610(v8, v7, a1 + 64);
  v13 = sub_180494610(v12, v11, a1 + 72);
  v15 = 0;
  v16 = v13;
  if ( a3 )
  {
    sub_180494460(v14, v5, 0LL);
    LOBYTE(v17) = 1;
    sub_180494460(v18, v9, v17);
    if ( v6 || v10 || v16 )
      v15 = 1;
    *a3 = v15;
  }
  return 0LL;
}
