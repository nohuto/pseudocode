/*
 * XREFs of ?LookupInspectableFromPropertySet@@YAJPEAUIInspectable@@PEBGPEAPEAU1@@Z @ 0x18049C1BC
 * Callers:
 *     ?GetFileTypesFromFileTypeAssociation@@YAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUIInspectable@@@Z @ 0x18049B1A0 (-GetFileTypesFromFileTypeAssociation@@YAJPEAUIFileTypeAssociation@StateRepository@Internal@Windo.c)
 *     ?LookupFromPropertySet@@YAJPEAUIInspectable@@PEBGPEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18049C104 (-LookupFromPropertySet@@YAJPEAUIInspectable@@PEBGPEAPEAUIPropertySet@Collections@Foundation@Wind.c)
 *     ?LookupStringFromPropertySet@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z @ 0x18049C298 (-LookupStringFromPropertySet@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18019FE9C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 */

__int64 __fastcall LookupInspectableFromPropertySet(
        struct IInspectable *a1,
        const unsigned __int16 *a2,
        struct IInspectable **a3)
{
  int v5; // eax
  unsigned int v6; // r8d
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rbx
  HSTRING_HEADER *v10; // rax
  HSTRING_HEADER v12; // [rsp+20h] [rbp-48h] BYREF
  const WCHAR *v13; // [rsp+40h] [rbp-28h] BYREF
  __int64 v14; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v13 = a2;
  *a3 = 0LL;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
  v5 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
         &v14);
  v7 = v5;
  if ( v5 >= 0 )
  {
    v9 = v14;
    v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v12, &v13, v6);
    v5 = (*(__int64 (__fastcall **)(__int64, PVOID, struct IInspectable **))(*(_QWORD *)v9 + 48LL))(
           v9,
           v10[1].Reserved.Reserved1,
           a3);
    v7 = v5;
    if ( v5 >= 0 )
    {
      v7 = 0;
      goto LABEL_7;
    }
    v8 = 183LL;
  }
  else
  {
    v8 = 182LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
    (const char *)(unsigned int)v5);
LABEL_7:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
  return v7;
}
