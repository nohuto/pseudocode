/*
 * XREFs of ?ReadStreamFromPropertyBag@IconLayoutEngine@@AEAAJXZ @ 0x1804D9D78
 * Callers:
 *     ?OnSettingsLoad@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z @ 0x18039EA90 (-OnSettingsLoad@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IconLayoutEngine::ReadStreamFromPropertyBag(IPropertyBag **this)
{
  unsigned int v2; // edi
  HRESULT v3; // ebx
  int v4; // eax
  IStream *value; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = 0;
  value = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&value);
  v3 = PSPropertyBag_ReadStream(this[29], L"IconLayouts", &value);
  if ( v3 < 0 )
  {
    if ( v3 == -2147023728 )
    {
LABEL_8:
      v3 = 0;
      goto LABEL_9;
    }
    if ( v3 != -2147467259 )
    {
LABEL_9:
      v2 = v3;
      goto LABEL_10;
    }
  }
  if ( v3 == -2147467259 )
    goto LABEL_8;
  if ( value )
  {
    v4 = ((__int64 (__fastcall *)(IPropertyBag *))this[2]->lpVtbl->QueryInterface)(this[2]);
    v3 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3A,
        (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)(unsigned int)v4);
      goto LABEL_9;
    }
  }
LABEL_10:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&value);
  return v2;
}
