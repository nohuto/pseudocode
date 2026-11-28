/*
 * XREFs of sub_180229074 @ 0x180229074
 * Callers:
 *     sub_18003F1E0 @ 0x18003F1E0 (sub_18003F1E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

char __fastcall sub_180229074(__int64 a1, const WCHAR *a2)
{
  _QWORD *v3; // rsi
  __int64 v4; // rdi
  char v5; // bl
  _QWORD *v7; // [rsp+30h] [rbp-18h] BYREF

  v7 = 0LL;
  InitOnceExecuteOnce(&stru_1806DB240, (PINIT_ONCE_FN)sub_180223FB0, 0LL, (LPVOID *)&v7);
  v3 = v7;
  if ( !v7 )
    return 1;
  v4 = 0LL;
  if ( !v7[1] )
    return 0;
  v5 = 1;
  while ( CompareStringOrdinal(*(LPCWCH *)(*v3 + 8 * v4), -1, a2, -1, 1) != 2 )
  {
    if ( (unsigned __int64)++v4 >= v3[1] )
      return 0;
  }
  return v5;
}
