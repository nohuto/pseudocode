/*
 * XREFs of sub_1C006D5F0 @ 0x1C006D5F0
 * Callers:
 *     sub_1C006D8D4 @ 0x1C006D8D4 (sub_1C006D8D4.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 */

NTSTATUS __fastcall sub_1C006D5F0(void *a1, _UNICODE_STRING *a2, __int64 a3, _DWORD *a4)
{
  int v4; // ebx
  NTSTATUS result; // eax
  ULONG v7; // [rsp+30h] [rbp-28h] BYREF
  _DWORD v8[4]; // [rsp+38h] [rbp-20h] BYREF

  v4 = 0;
  v7 = 0;
  result = ZwQueryValueKey(a1, a2, KeyValuePartialInformation, v8, 0x10u, &v7);
  if ( result >= 0 )
  {
    if ( v8[1] == 4 )
      v4 = v8[3];
    else
      result = -1073741788;
  }
  *a4 = v4;
  return result;
}
