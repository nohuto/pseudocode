/*
 * XREFs of ?_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z @ 0x1800D28B4
 * Callers:
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800D84FC (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18004FD78 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     SHBindToObject @ 0x18005A1C0 (SHBindToObject.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     BindCtx_CreateWithObjectParam_0 @ 0x1800D2A48 (BindCtx_CreateWithObjectParam_0.c)
 *     ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800D2C50 (-_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x1800D8A88 (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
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
  int v11; // ebx
  HRESULT v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // eax
  void *v16; // rbx
  HWND DesktopWindow; // rdx
  int v18; // eax
  int v19; // eax
  struct _ITEMIDLIST_RELATIVE *v20; // rcx
  struct _ITEMIDLIST_RELATIVE *v22; // [rsp+40h] [rbp-30h] BYREF
  __int64 v23; // [rsp+48h] [rbp-28h] BYREF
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
  }
  else
  {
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
    }
    else
    {
      v23 = 0LL;
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v23);
      v15 = BindCtx_CreateWithObjectParam_0(v14, v13, &v23);
      v11 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x772,
          (__int64)"shell\\shell32\\shellurl.cpp",
          (const char *)(unsigned int)v15);
      }
      else
      {
        v22 = 0LL;
        v16 = ppv;
        if ( (*((_BYTE *)this + 60) & 1) != 0 )
          DesktopWindow = 0LL;
        else
          DesktopWindow = GetDesktopWindow();
        v18 = (*(__int64 (__fastcall **)(void *, HWND, __int64, const unsigned __int16 *, _QWORD, struct _ITEMIDLIST_RELATIVE **, _QWORD))(*(_QWORD *)v16 + 24LL))(
                v16,
                DesktopWindow,
                v23,
                a3,
                0LL,
                &v22,
                0LL);
        v11 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x777,
            (__int64)"shell\\shell32\\shellurl.cpp",
            (const char *)(unsigned int)v18);
        }
        else
        {
          pv = 0LL;
          v19 = SHILCombine(a2, (const ITEMIDLIST *)v22, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
          v11 = v19;
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x77C,
              (__int64)"shell\\shell32\\shellurl.cpp",
              (const char *)(unsigned int)v19);
          }
          else
          {
            v11 = CShellUrl::_ParseSeparator(this, (const struct _ITEMIDLIST_ABSOLUTE *)pv, a4, a5, a6);
            if ( v11 >= 0 )
              v11 = 0;
          }
          CoTaskMemFree(pv);
        }
        v20 = v22;
        v22 = 0LL;
        CoTaskMemFree(v20);
      }
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v23);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  }
  return (unsigned int)v11;
}
