/*
 * XREFs of _lambda_475671f048efd22ad428394eae8c92be_::operator() @ 0x18011EE20
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1800985F0 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetCollection@IconLayoutEngine@@QEAAJPEAUIItemCollection@@PEA_N@Z @ 0x1800BCAD8 (-SetCollection@IconLayoutEngine@@QEAAJPEAUIItemCollection@@PEA_N@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAssociationArray@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAssociationArray@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801BD7D0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAssociationArray@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?LoadFromPropertyBag@CLegacyViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z @ 0x180479BE8 (-LoadFromPropertyBag@CLegacyViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z.c)
 */

__int64 __fastcall lambda_475671f048efd22ad428394eae8c92be_::operator()(bool **a1)
{
  int v2; // eax
  int v3; // ebx
  _QWORD *v5; // rax
  bool *v6; // rcx
  __int64 (__fastcall ***v7)(_QWORD, GUID *, _QWORD *); // rcx
  int v8; // eax
  int v9; // eax
  _DWORD *v10; // rax
  struct IPropertyBag *v11; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = IconLayoutEngine::SetCollection((IconLayoutEngine *)(*a1 + 216), *((struct IItemCollection **)*a1 + 111), a1[1]);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      6112LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v3;
  }
  if ( !*a1[1] )
  {
    v11 = 0LL;
    v5 = (_QWORD *)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAssociationArray>>(&v11);
    v6 = *a1;
    *v5 = 0LL;
    v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))*((_QWORD *)v6 + 56);
    if ( !v7 )
    {
      v3 = -2147019873;
LABEL_13:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v11);
      return (unsigned int)v3;
    }
    v8 = (**v7)(v7, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, v5);
    v3 = v8;
    if ( v8 >= 0 )
      v3 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        87LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)(unsigned int)v8);
    if ( v3 < 0 )
      goto LABEL_13;
    v9 = CLegacyViewState::LoadFromPropertyBag((CLegacyViewState *)(*a1 + 192), (struct CListViewHost *)*a1, v11);
    v3 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        6125LL,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v9);
      goto LABEL_13;
    }
    v10 = (_DWORD *)*((_QWORD *)*a1 + 24);
    if ( v10 )
      LODWORD(v10) = *v10;
    if ( !(_DWORD)v10 )
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)*a1 + 108) + 648LL))(
        *((_QWORD *)*a1 + 108),
        0x1000000LL,
        0LL,
        0LL);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v11);
  }
  return 0LL;
}
