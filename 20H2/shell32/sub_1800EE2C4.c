/*
 * XREFs of sub_1800EE2C4 @ 0x1800EE2C4
 * Callers:
 *     sub_1800E9FE4 @ 0x1800E9FE4 (sub_1800E9FE4.c)
 *     sub_1800EB8C8 @ 0x1800EB8C8 (sub_1800EB8C8.c)
 *     sub_1800ED350 @ 0x1800ED350 (sub_1800ED350.c)
 *     sub_1800ED670 @ 0x1800ED670 (sub_1800ED670.c)
 *     sub_1803AEA88 @ 0x1803AEA88 (sub_1803AEA88.c)
 * Callees:
 *     sub_180040420 @ 0x180040420 (sub_180040420.c)
 */

__int64 __fastcall sub_1800EE2C4(volatile __int64 *a1, const WCHAR *a2)
{
  char *v3; // rcx
  unsigned __int64 v5; // r9
  char *v6; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0LL;
  v6 = 0LL;
  if ( a2 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a2[v5] );
    sub_180040420((__int64)&v6, (__int64)a2, a2, v5, 1LL, &v6);
    v3 = v6;
  }
  LocalFree((HLOCAL)_InterlockedExchange64(a1, (__int64)v3));
  return 1LL;
}
