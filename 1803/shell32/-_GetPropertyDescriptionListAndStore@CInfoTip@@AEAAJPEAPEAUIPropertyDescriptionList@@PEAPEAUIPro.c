/*
 * XREFs of ?_GetPropertyDescriptionListAndStore@CInfoTip@@AEAAJPEAPEAUIPropertyDescriptionList@@PEAPEAUIPropertyStore@@@Z @ 0x1801D1590
 * Callers:
 *     ?GetInfoTip@CInfoTip@@UEAAJKPEAPEAG@Z @ 0x1801D1070 (-GetInfoTip@CInfoTip@@UEAAJKPEAPEAG@Z.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x180039D10 (SHCreateItemWithParent.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180053FD8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CInfoTip::_GetPropertyDescriptionListAndStore(
        CInfoTip *this,
        struct IPropertyDescriptionList **a2,
        struct IPropertyStore **a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  unsigned int v8; // esi
  int v9; // eax
  __int64 v10; // rax
  WCHAR *v11; // rcx
  __int64 v12; // rdx
  WCHAR *v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rax
  char *v16; // r9
  WCHAR v17; // dx
  WCHAR *v18; // rax
  HRESULT v19; // eax
  __int64 v20; // rdx
  unsigned __int64 v21; // r9
  void *v23; // rbx
  int v24; // eax
  HRESULT v25; // eax
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  struct IPropertyStore *v27; // [rsp+38h] [rbp-C8h] BYREF
  PWSTR ppszCanonicalName; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvItem; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR pszPropList[1024]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+898h] [rbp+798h]

  *a2 = 0LL;
  *a3 = 0LL;
  if ( *((_QWORD *)this + 4) && *((_QWORD *)this + 5) )
  {
    v6 = StringCchCopyW((char *)pszPropList, 1024LL, (char *)this + 220);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v8 = 0;
      if ( *((_DWORD *)this + 54) )
      {
        while ( 1 )
        {
          ppszCanonicalName = 0LL;
          v9 = PSGetNameFromPropertyKey(
                 (const PROPERTYKEY *const)((char *)this + 16 * v8 + 4 * v8 + 56),
                 &ppszCanonicalName);
          v7 = v9;
          if ( v9 < 0 )
            break;
          v10 = 1024LL;
          v11 = pszPropList;
          do
          {
            if ( !*v11 )
              break;
            ++v11;
            --v10;
          }
          while ( v10 );
          v7 = -2147024809;
          if ( v10 )
          {
            v7 = 0;
            v12 = 1024 - v10;
          }
          else
          {
            v12 = 0LL;
          }
          if ( !v10 )
            goto LABEL_29;
          v13 = &pszPropList[v12];
          v14 = 1024 - v12;
          if ( v12 != 1024 )
          {
            v15 = 2147483646LL;
            v16 = (char *)((char *)L";" - (char *)v13);
            do
            {
              if ( !v15 )
                break;
              v17 = *(WCHAR *)((char *)v13 + (_QWORD)v16);
              if ( !v17 )
                break;
              *v13 = v17;
              --v15;
              ++v13;
              --v14;
            }
            while ( v14 );
          }
          v18 = v13 - 1;
          v7 = -2147024774;
          if ( v14 )
          {
            v18 = v13;
            v7 = 0;
          }
          *v18 = 0;
          if ( !v14 )
          {
LABEL_29:
            v21 = v7;
            v20 = 261LL;
            goto LABEL_32;
          }
          v9 = StringCchCatW(pszPropList, 1024LL, (char *)ppszCanonicalName);
          v7 = v9;
          if ( v9 < 0 )
          {
            v20 = 262LL;
            goto LABEL_31;
          }
          if ( ppszCanonicalName )
            CoTaskMemFree(ppszCanonicalName);
          if ( ++v8 >= *((_DWORD *)this + 54) )
            goto LABEL_26;
        }
        v20 = 260LL;
LABEL_31:
        v21 = (unsigned int)v9;
LABEL_32:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v20,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\infotip.cpp",
          (const char *)v21);
        if ( ppszCanonicalName )
          CoTaskMemFree(ppszCanonicalName);
      }
      else
      {
LABEL_26:
        ppvItem = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvItem);
        v19 = SHCreateItemWithParent(
                0LL,
                *((IShellFolder **)this + 4),
                *((LPCITEMIDLIST *)this + 5),
                &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                &ppvItem);
        v7 = v19;
        if ( v19 >= 0 )
        {
          v23 = ppvItem;
          v27 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
          v24 = (*(__int64 (__fastcall **)(void *, __int64, GUID *, struct IPropertyStore **))(*(_QWORD *)v23 + 64LL))(
                  v23,
                  64LL,
                  &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                  &v27);
          v7 = v24;
          if ( v24 >= 0 )
          {
            ppv = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
            v25 = PSGetPropertyDescriptionListFromString(pszPropList, &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e, &ppv);
            v7 = v25;
            if ( v25 >= 0 )
            {
              v7 = 0;
              *a3 = v27;
              *a2 = (struct IPropertyDescriptionList *)ppv;
              v27 = 0LL;
              ppv = 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x110,
                (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\infotip.cpp",
                (const char *)(unsigned int)v25);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x10D,
              (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\infotip.cpp",
              (const char *)(unsigned int)v24);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x10A,
            (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\infotip.cpp",
            (const char *)(unsigned int)v19);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvItem);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFE,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\infotip.cpp",
        (const char *)(unsigned int)v6);
    }
    return v7;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFB,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\infotip.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
}
