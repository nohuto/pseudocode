/*
 * XREFs of sub_1803C85BC @ 0x1803C85BC
 * Callers:
 *     sub_1803C84B0 @ 0x1803C84B0 (sub_1803C84B0.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803C85BC(const PROPERTYKEY *a1, _WORD *a2, unsigned int a3)
{
  int v5; // ebx
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  void *ppv; // [rsp+28h] [rbp-30h] BYREF

  *a2 = 0;
  v5 = PSGetPropertyDescription(a1, &stru_1805F6C38, &ppv);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppv + 48LL))(ppv, &pv);
    if ( v5 >= 0 )
    {
      v5 = sub_180055790(a2, a3, (__int64)pv);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
