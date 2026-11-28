/*
 * XREFs of _lambda_afb86cac3d6778d0d733940d16a2d824_::operator() @ 0x18012823C
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x180039020 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetCollection@IconLayoutEngine@@QEAAJPEAUIItemCollection@@PEA_N@Z @ 0x1800B6AA4 (-SetCollection@IconLayoutEngine@@QEAAJPEAUIItemCollection@@PEA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?LoadFromPropertyBag@CLegacyViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z @ 0x1804A19A4 (-LoadFromPropertyBag@CLegacyViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_afb86cac3d6778d0d733940d16a2d824_::operator()(bool **a1)
{
  int v2; // eax
  int v3; // ebx
  bool *v5; // rbx
  __int64 (__fastcall ***v6)(_QWORD, GUID *, struct IPropertyBag **); // rcx
  int v7; // eax
  int v8; // eax
  _DWORD *v9; // rax
  struct IPropertyBag *v10; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = IconLayoutEngine::SetCollection((IconLayoutEngine *)(*a1 + 216), *((struct IItemCollection **)*a1 + 113), a1[1]);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17EA,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v3;
  }
  if ( !*a1[1] )
  {
    v10 = 0LL;
    v5 = *a1;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v10);
    v10 = 0LL;
    v6 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IPropertyBag **))*((_QWORD *)v5 + 58);
    if ( !v6 )
    {
      v3 = -2147019873;
LABEL_13:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v10);
      return (unsigned int)v3;
    }
    v7 = (**v6)(v6, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &v10);
    v3 = v7;
    if ( v7 >= 0 )
      v3 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6D,
        (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)(unsigned int)v7);
    if ( v3 < 0 )
      goto LABEL_13;
    v8 = CLegacyViewState::LoadFromPropertyBag((CLegacyViewState *)(*a1 + 192), (struct CListViewHost *)*a1, v10);
    v3 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17F7,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v8);
      goto LABEL_13;
    }
    v9 = (_DWORD *)*((_QWORD *)*a1 + 24);
    if ( v9 )
      LODWORD(v9) = *v9;
    if ( !(_DWORD)v9 )
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)*a1 + 110) + 648LL))(
        *((_QWORD *)*a1 + 110),
        0x1000000LL,
        0LL,
        0LL);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v10);
  }
  return 0LL;
}
