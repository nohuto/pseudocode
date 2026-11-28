/*
 * XREFs of ?_GetNeededSecurityAction@CDefView@@AEAAKH@Z @ 0x1801D427C
 * Callers:
 *     ?_ZoneCheckFrame@CDefView@@AEAAJKH@Z @ 0x1801DAA18 (-_ZoneCheckFrame@CDefView@@AEAAJKH@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800300EC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_AttributesFromSelection@CDefView@@AEAAKK@Z @ 0x1801CFF74 (-_AttributesFromSelection@CDefView@@AEAAKK@Z.c)
 *     ?_GetFileSystemFolderPath@CDefView@@AEAAJPEAPEAGPEA_N@Z @ 0x1801D37D0 (-_GetFileSystemFolderPath@CDefView@@AEAAJPEAPEAGPEA_N@Z.c)
 *     ?_SelectionHasFolderJunction@CDefView@@AEAAHXZ @ 0x1801D9B1C (-_SelectionHasFolderJunction@CDefView@@AEAAHXZ.c)
 */

__int64 __fastcall CDefView::_GetNeededSecurityAction(CDefView *this, int a2)
{
  unsigned int v4; // ebx
  int (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rcx
  bool v7; // [rsp+20h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-20h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0;
  pv = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  if ( (int)CDefView::_GetFileSystemFolderPath(this, (unsigned __int16 **)&pv, &v7) >= 0 && v7 )
  {
    v5 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 69);
    if ( !v5 || (**v5)(v5, &IID_IIsWebBrowserSB, &v9) < 0 )
      goto LABEL_18;
    if ( !a2
      || (CDefView::_AttributesFromSelection(this, 0x20000000u) & 0x20000000) == 0
      || (unsigned int)CDefView::_SelectionHasFolderJunction(this) )
    {
      v4 = 6148;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    if ( !v4 )
    {
LABEL_18:
      if ( a2 && (unsigned int)CDefView::_SelectionHasFolderJunction(this) )
        v4 = 6150;
    }
  }
  if ( pv )
    CoTaskMemFree(pv);
  return v4;
}
