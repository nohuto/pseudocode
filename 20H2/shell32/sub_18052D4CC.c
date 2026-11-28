/*
 * XREFs of sub_18052D4CC @ 0x18052D4CC
 * Callers:
 *     sub_18052D320 @ 0x18052D320 (sub_18052D320.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18052D4CC(LPCWSTR *a1, _QWORD *a2)
{
  void *v3; // rcx
  HRESULT v4; // ebx
  const WCHAR *v6; // r8
  const WCHAR *v7; // r8
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = 0LL;
  v4 = 0;
  ppv = 0LL;
  if ( !*a1 && !a1[1] && !a1[2] )
    goto LABEL_15;
  v4 = PSCreateMemoryPropertyStore(&stru_1805F4118, &ppv);
  if ( v4 < 0 )
    goto LABEL_17;
  if ( *a1 )
    v4 = PSPropertyBag_WriteStr((IPropertyBag *)ppv, L"printName", *a1);
  v6 = a1[1];
  if ( v6 && v4 >= 0 )
    v4 = PSPropertyBag_WriteStr((IPropertyBag *)ppv, L"printLocation", v6);
  v7 = a1[2];
  if ( v7 )
  {
    if ( v4 < 0 )
      goto LABEL_17;
    v4 = PSPropertyBag_WriteStr((IPropertyBag *)ppv, L"printModel", v7);
  }
  if ( v4 >= 0 )
  {
    v3 = ppv;
    goto LABEL_15;
  }
LABEL_17:
  v3 = ppv;
  if ( ppv )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    return (unsigned int)v4;
  }
LABEL_15:
  *a2 = v3;
  return (unsigned int)v4;
}
