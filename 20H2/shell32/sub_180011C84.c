/*
 * XREFs of sub_180011C84 @ 0x180011C84
 * Callers:
 *     sub_180011AAC @ 0x180011AAC (sub_180011AAC.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180011C84(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r9
  int v7[4]; // [rsp+30h] [rbp-488h] BYREF
  _WORD v8[264]; // [rsp+40h] [rbp-478h] BYREF
  _BYTE v9[592]; // [rsp+250h] [rbp-268h] BYREF

  *a3 = 0LL;
  result = sub_180056860(v9, 292LL, L"%s.%s", a1, a2);
  if ( (int)result >= 0 )
  {
    v7[0] = 520;
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _BYTE *, _QWORD, _WORD *, int *))SKGetValueW)(
               20513LL,
               0LL,
               v9,
               0LL,
               v8,
               v7);
    if ( (int)result >= 0 )
    {
      v6 = -1LL;
      do
        ++v6;
      while ( v8[v6] );
      return sub_180062A10(v5, v4, (unsigned int)v8, v6);
    }
  }
  return result;
}
