/*
 * XREFs of sub_180394E68 @ 0x180394E68
 * Callers:
 *     sub_18039256C @ 0x18039256C (sub_18039256C.c)
 *     sub_18039842C @ 0x18039842C (sub_18039842C.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1800F2594 @ 0x1800F2594 (sub_1800F2594.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1801117F8 (__report_rangecheckfailure.c)
 */

__int64 __fastcall sub_180394E68(__int64 a1, char **a2)
{
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r9
  __int64 v8; // [rsp+20h] [rbp-88h]
  __int64 v9; // [rsp+30h] [rbp-78h] BYREF
  __int16 v10; // [rsp+40h] [rbp-68h] BYREF
  WCHAR v11[39]; // [rsp+42h] [rbp-66h] BYREF

  *a2 = 0LL;
  result = api_ms_win_shlwapi_ie_l1_1_0_24(a1, &v10, 39LL);
  if ( (int)result >= 0 )
  {
    result = sub_1800F2594(&v10, 0x27uLL, &v9);
    if ( (int)result >= 0 )
    {
      v6 = 2 * v9 - 2;
      if ( v6 >= 0x4E )
        _report_rangecheckfailure();
      *(WCHAR *)((char *)&v11[-1] + v6) = 0;
      v7 = -1LL;
      do
        ++v7;
      while ( v11[v7] );
      return sub_180062A10(v5, v4, v11, v7, v8, a2);
    }
  }
  return result;
}
