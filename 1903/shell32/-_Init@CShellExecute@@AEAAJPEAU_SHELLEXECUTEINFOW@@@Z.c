/*
 * XREFs of ?_Init@CShellExecute@@AEAAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18003654C
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180036D48 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800328F4 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180035CF8 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     SHCreateItemFromIDList @ 0x18005A110 (SHCreateItemFromIDList.c)
 *     ?GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z @ 0x180078ABC (-GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18008E6CC (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?CanDownloadItem@@YAHPEAUIShellItem@@@Z @ 0x1801EBE74 (-CanDownloadItem@@YAHPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CShellExecute::_Init(CShellExecute *this, struct _SHELLEXECUTEINFOW *a2)
{
  __int64 fMask; // rcx
  ULONG v5; // r8d
  unsigned int v6; // eax
  int v7; // eax
  int v8; // eax
  const unsigned __int16 *lpParameters; // r8
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // r9
  int v12; // r14d
  const WCHAR *lpVerb; // rcx
  __int64 v14; // rcx
  __int64 result; // rax
  int v16; // ebx
  __int64 v17; // rcx
  const unsigned __int16 *v18; // r8
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rdx
  HRESULT v22; // eax
  void *v23; // rbx
  const unsigned __int16 *lpClass; // r8
  int bIgnoreCase; // [rsp+20h] [rbp-40h]
  void *ppv; // [rsp+30h] [rbp-30h] BYREF
  HKEY phkeyOut; // [rsp+38h] [rbp-28h] BYREF
  struct tagRECT pszAssoc; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  *((_QWORD *)this + 17) = a2->hwnd;
  fMask = a2->fMask;
  v5 = a2->fMask & 0xC;
  *((_DWORD *)this + 46) = fMask;
  *((_DWORD *)this + 49) = (_BYTE)v5 == 12;
  v6 = ((unsigned int)fMask >> 7) & 1;
  *((_DWORD *)this + 36) = v6;
  if ( (fMask & 0x400) != 0 )
    *((_DWORD *)this + 36) = v6 | 2;
  if ( (fMask & 0x10003) == 1 || (fMask &= 3u, v7 = 0, (_BYTE)fMask == 3) )
    v7 = 1;
  *((_DWORD *)this + 47) = v7;
  if ( v7 || (a2->fMask & 0x401140) != 0 || (v8 = 0, a2->lpVerb) )
    v8 = 1;
  *((_DWORD *)this + 50) = v8;
  *((_DWORD *)this + 37) = a2->nShow;
  if ( (a2->fMask & 4) != 0 && (fMask = (__int64)a2->lpIDList) != 0 )
  {
    v16 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)fMask, (struct _ITEMIDLIST_RELATIVE **)this + 10);
    if ( v16 < 0 )
    {
      v20 = 617LL;
LABEL_31:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\execute.cpp",
        (const char *)(unsigned int)v16,
        bIgnoreCase);
      return (unsigned int)v16;
    }
  }
  else if ( !a2->lpFile && !a2->lpDirectory )
  {
    v16 = SHGetFolderLocation(0LL, 5, 0LL, 0, (LPITEMIDLIST *)this + 10);
    if ( v16 < 0 )
    {
      v20 = 627LL;
      goto LABEL_31;
    }
  }
  lpParameters = a2->lpParameters;
  v10 = -1LL;
  if ( lpParameters )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( lpParameters[v11] );
    v12 = _AllocStringWorker<CTLocalAllocPolicy>(
            fMask,
            (__int64)a2,
            lpParameters,
            v11,
            1LL,
            (STRSAFE_LPWSTR *)this + 12);
    if ( v12 < 0 )
    {
      v21 = 632LL;
      goto LABEL_38;
    }
  }
  lpVerb = a2->lpVerb;
  if ( lpVerb )
  {
    if ( *lpVerb )
    {
      if ( CompareStringOrdinal(lpVerb, -1, L"taskbarpin", -1, 1) != 2 )
      {
        v18 = a2->lpVerb;
        v19 = -1LL;
        do
          ++v19;
        while ( v18[v19] );
        v12 = _AllocStringWorker<CTLocalAllocPolicy>(v17, (__int64)a2, v18, v19, 1LL, (STRSAFE_LPWSTR *)this + 13);
        if ( v12 < 0 )
        {
          v21 = 640LL;
LABEL_38:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v21,
            (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\execute.cpp",
            (const char *)(unsigned int)v12,
            bIgnoreCase);
          return (unsigned int)v12;
        }
      }
    }
  }
  if ( (*((_BYTE *)this + 184) & 3) == 3 )
  {
    if ( *((_QWORD *)this + 10) )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      v22 = SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 10), &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
      v16 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x292,
          (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\execute.cpp",
          (const char *)(unsigned int)v22,
          bIgnoreCase);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        return (unsigned int)v16;
      }
      if ( (unsigned int)CanDownloadItem((struct IShellItem *)ppv) )
      {
        v23 = ppv;
        *(_QWORD *)&pszAssoc.left = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&pszAssoc,
          0LL);
        if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, struct tagRECT *))(*(_QWORD *)v23 + 136LL))(
               v23,
               &PKEY_ItemType,
               &pszAssoc) >= 0 )
        {
          phkeyOut = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
            &phkeyOut,
            0LL);
          if ( AssocQueryKeyW(0, ASSOCKEY_CLASS, *(LPCWSTR *)&pszAssoc.left, 0LL, &phkeyOut) >= 0 )
            RegOpenKeyExW(phkeyOut, 0LL, 0, 0x20019u, (PHKEY)this + 15);
          if ( phkeyOut )
            RegCloseKey(phkeyOut);
        }
        if ( *(_QWORD *)&pszAssoc.left )
          CoTaskMemFree(*(LPVOID *)&pszAssoc.left);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    }
    if ( !*((_QWORD *)this + 15) )
    {
      RegOpenKeyExW(a2->hkeyClass, 0LL, 0, 0x20019u, (PHKEY)this + 15);
      if ( !*((_QWORD *)this + 15) )
        return 2147943555LL;
    }
  }
  else
  {
    v14 = *((_DWORD *)this + 46) & 0x10003;
    if ( (_DWORD)v14 == 1 )
    {
      lpClass = a2->lpClass;
      if ( lpClass )
      {
        do
          ++v10;
        while ( lpClass[v10] );
        v16 = _AllocStringWorker<CTLocalAllocPolicy>(v14, (__int64)a2, lpClass, v10, 1LL, (STRSAFE_LPWSTR *)this + 14);
        if ( v16 < 0 )
        {
          v20 = 689LL;
          goto LABEL_31;
        }
      }
    }
  }
  if ( (a2->fMask & 0x200000) != 0 )
  {
    *((_DWORD *)this + 51) = 1;
    if ( GetMonitorRects((HMONITOR)a2->hIcon, &pszAssoc, 0) )
      *((_QWORD *)this + 19) = *(_QWORD *)&pszAssoc.left;
  }
  a2->hInstApp = 0LL;
  result = 0LL;
  a2->hProcess = 0LL;
  return result;
}
