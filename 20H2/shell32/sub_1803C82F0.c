/*
 * XREFs of sub_1803C82F0 @ 0x1803C82F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803C82F0(__int64 a1, GUID *a2, DWORD a3, _WORD *a4, unsigned int a5)
{
  int v8; // ebx
  LPVOID pv; // [rsp+20h] [rbp-60h] BYREF
  void *ppv; // [rsp+28h] [rbp-58h] BYREF
  PROPERTYKEY propkey; // [rsp+30h] [rbp-50h] BYREF
  char v13[40]; // [rsp+48h] [rbp-38h] BYREF

  propkey.pid = a3;
  *a4 = 0;
  propkey.fmtid = *a2;
  if ( PSGetPropertyDescription(&propkey, &stru_1805F6C38, &ppv) < 0 )
  {
    v8 = api_ms_win_shlwapi_ie_l1_1_0_24(a2, a4, a5);
    if ( v8 >= 0 )
    {
      v8 = sub_180056860(v13, 20LL, (const char *)L"%lu", a3);
      if ( v8 >= 0 )
        return (unsigned int)sub_18007B840(a4, a5, (__int64)v13);
    }
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppv + 32LL))(ppv, &pv);
    if ( v8 >= 0 )
    {
      v8 = sub_180055790(a4, a5, (__int64)pv);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v8;
}
