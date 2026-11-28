/*
 * XREFs of sub_1800EEAD0 @ 0x1800EEAD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800EEB94 @ 0x1800EEB94 (sub_1800EEB94.c)
 *     sub_1800EEF4C @ 0x1800EEF4C (sub_1800EEF4C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180350244 @ 0x180350244 (sub_180350244.c)
 */

HRESULT __fastcall sub_1800EEAD0(__int64 a1, int a2, LPWSTR *a3, _DWORD *a4)
{
  HRESULT result; // eax
  WCHAR psz[520]; // [rsp+20h] [rbp-438h] BYREF

  if ( a4 )
    *a4 = 0;
  if ( !a2 )
    return 0;
  *a3 = 0LL;
  if ( (*(_BYTE *)(a1 + 636) & 0x40) != 0 && !(unsigned int)sub_180350244(a1, psz) )
    goto LABEL_7;
  if ( !*(_QWORD *)(a1 + 64) )
  {
    sub_1800EEF4C(a1);
    if ( !*(_QWORD *)(a1 + 64) )
      return 1;
  }
  result = sub_1800EEB94(a1, psz);
  if ( !result )
  {
LABEL_7:
    result = SHStrDupW(psz, a3);
    if ( !result )
    {
      if ( a4 )
        *a4 = 1;
    }
  }
  return result;
}
