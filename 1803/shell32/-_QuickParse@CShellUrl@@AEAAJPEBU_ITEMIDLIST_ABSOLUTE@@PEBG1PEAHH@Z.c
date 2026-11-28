/*
 * XREFs of ?_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z @ 0x1800AD174
 * Callers:
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800AD464 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 * Callees:
 *     SHBindToObject @ 0x180039C10 (SHBindToObject.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800937C4 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x1800ACA24 (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800AD824 (-_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     BindCtx_CreateWithObjectParam_0 @ 0x1800AE04C (BindCtx_CreateWithObjectParam_0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellUrl::_QuickParse(
        CShellUrl *this,
        const ITEMIDLIST *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        int *a5,
        int a6)
{
  int CanContinue; // eax
  unsigned int v11; // ebx
  HRESULT v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // eax
  void *v16; // rbx
  HWND DesktopWindow; // rdx
  int v18; // eax
  int v19; // eax
  struct _ITEMIDLIST_RELATIVE *v20; // rcx
  __int64 v22; // rdx
  struct _ITEMIDLIST_RELATIVE *v23; // [rsp+40h] [rbp-30h] BYREF
  __int64 v24; // [rsp+48h] [rbp-28h] BYREF
  void *ppv; // [rsp+50h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  CanContinue = CShellUrl::_CanContinue(this);
  v11 = CanContinue;
  if ( CanContinue < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x76C,
      (__int64)"shell\\shell32\\shellurl.cpp",
      (const char *)(unsigned int)CanContinue);
    return v11;
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v12 = SHBindToObject(0LL, a2, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv);
  v11 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x76F,
      (__int64)"shell\\shell32\\shellurl.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_13;
  }
  v24 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v24);
  v15 = BindCtx_CreateWithObjectParam_0(v14, v13, &v24);
  v11 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x772,
      (__int64)"shell\\shell32\\shellurl.cpp",
      (const char *)(unsigned int)v15);
    goto LABEL_12;
  }
  v23 = 0LL;
  v16 = ppv;
  if ( (*((_BYTE *)this + 60) & 1) != 0 )
    DesktopWindow = 0LL;
  else
    DesktopWindow = GetDesktopWindow();
  v18 = (*(__int64 (__fastcall **)(void *, HWND, __int64, const unsigned __int16 *, _QWORD, struct _ITEMIDLIST_RELATIVE **, _QWORD))(*(_QWORD *)v16 + 24LL))(
          v16,
          DesktopWindow,
          v24,
          a3,
          0LL,
          &v23,
          0LL);
  v11 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x777,
      (__int64)"shell\\shell32\\shellurl.cpp",
      (const char *)(unsigned int)v18);
    goto LABEL_11;
  }
  pv = 0LL;
  v19 = SHILCombine(a2, (const ITEMIDLIST *)v23, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
  v11 = v19;
  if ( v19 < 0 )
  {
    v22 = 1916LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (__int64)"shell\\shell32\\shellurl.cpp",
      (const char *)(unsigned int)v19);
    goto LABEL_10;
  }
  v19 = CShellUrl::_ParseSeparator(this, (const struct _ITEMIDLIST_ABSOLUTE *)pv, a4, a5, a6);
  v11 = v19;
  if ( v19 < 0 )
  {
    v22 = 1919LL;
    goto LABEL_22;
  }
  v11 = 0;
LABEL_10:
  CoTaskMemFree(pv);
LABEL_11:
  v20 = v23;
  v23 = 0LL;
  CoTaskMemFree(v20);
LABEL_12:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v24);
LABEL_13:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return v11;
}
