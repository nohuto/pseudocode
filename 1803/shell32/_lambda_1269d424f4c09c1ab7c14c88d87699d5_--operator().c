/*
 * XREFs of _lambda_1269d424f4c09c1ab7c14c88d87699d5_::operator() @ 0x180399FB0
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x18039FF70 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?LoadFromPropertyBag@CLegacyViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z @ 0x180409B50 (-LoadFromPropertyBag@CLegacyViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z.c)
 *     ?SetCollection@IconLayoutEngine@@QEAAJPEAUIItemCollection@@PEA_N@Z @ 0x1804D9E4C (-SetCollection@IconLayoutEngine@@QEAAJPEAUIItemCollection@@PEA_N@Z.c)
 */

__int64 __fastcall lambda_1269d424f4c09c1ab7c14c88d87699d5_::operator()(bool **a1)
{
  int v2; // eax
  int v3; // ebx
  __int64 (__fastcall ***v5)(_QWORD, GUID *, struct IPropertyBag **); // rcx
  int v6; // eax
  int v7; // eax
  _DWORD *v8; // rax
  struct IPropertyBag *v9; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = IconLayoutEngine::SetCollection((IconLayoutEngine *)(*a1 + 216), *((struct IItemCollection **)*a1 + 111), a1[1]);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17E4,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v3;
  }
  if ( !*a1[1] )
  {
    v9 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
    v9 = 0LL;
    v5 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IPropertyBag **))*((_QWORD *)*a1 + 56);
    if ( !v5 )
    {
      v3 = -2147019873;
LABEL_13:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
      return (unsigned int)v3;
    }
    v6 = (**v5)(v5, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &v9);
    v3 = v6;
    if ( v6 >= 0 )
      v3 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x57,
        (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)(unsigned int)v6);
    if ( v3 < 0 )
      goto LABEL_13;
    v7 = CLegacyViewState::LoadFromPropertyBag((CLegacyViewState *)(*a1 + 192), (struct CListViewHost *)*a1, v9);
    v3 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17F1,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v7);
      goto LABEL_13;
    }
    v8 = (_DWORD *)*((_QWORD *)*a1 + 24);
    if ( v8 )
      LODWORD(v8) = *v8;
    if ( !(_DWORD)v8 )
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)*a1 + 108) + 648LL))(
        *((_QWORD *)*a1 + 108),
        0x1000000LL,
        0LL,
        0LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
  }
  return 0LL;
}
