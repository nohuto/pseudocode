/*
 * XREFs of sub_1802BA2EC @ 0x1802BA2EC
 * Callers:
 *     sub_1802196F0 @ 0x1802196F0 (sub_1802196F0.c)
 *     sub_18028DD20 @ 0x18028DD20 (sub_18028DD20.c)
 *     SHELL32_922 @ 0x1802BA900 (SHELL32_922.c)
 *     sub_18039C630 @ 0x18039C630 (sub_18039C630.c)
 * Callees:
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     sub_1802BA06C @ 0x1802BA06C (sub_1802BA06C.c)
 *     sub_1802BA188 @ 0x1802BA188 (sub_1802BA188.c)
 *     sub_1802BA244 @ 0x1802BA244 (sub_1802BA244.c)
 *     sub_1802BA408 @ 0x1802BA408 (sub_1802BA408.c)
 *     sub_1802BA49C @ 0x1802BA49C (sub_1802BA49C.c)
 */

void __fastcall sub_1802BA2EC(__int64 a1, _OWORD *a2, _OWORD *a3)
{
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r9
  int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rbx
  __int64 v14; // rcx
  int v15; // [rsp+20h] [rbp-18h]

  *a3 = 0LL;
  a3[1] = 0LL;
  *((_QWORD *)a3 + 4) = 0LL;
  if ( (unsigned int)sub_1802BA188(a1, 0) )
  {
    AcquireSRWLockShared(&stru_1806D71C0);
    v8 = sub_1802BA244(v6, a2, (__int64)a3, v7);
    ReleaseSRWLockShared(&stru_1806D71C0);
    if ( !v8 )
    {
      *a3 = *a2;
      sub_1802BA49C(v9, a3);
      AcquireSRWLockExclusive(&stru_1806D71C0);
      if ( (unsigned int)sub_1802BA188(v10, 1) )
      {
        v13 = (unsigned int)sub_1802BA06C((__int64 *)&qword_1806D71D0, (__int64)a3, v11, v12, v15, 3);
        if ( !(unsigned int)sub_1802BA408(v14, a2, v13) )
          sub_1800A25B0((__int64)qword_1806D71D0, v13, a3);
      }
      ReleaseSRWLockExclusive(&stru_1806D71C0);
    }
  }
  else
  {
    *a3 = *a2;
    sub_1802BA49C(v5, a3);
  }
}
