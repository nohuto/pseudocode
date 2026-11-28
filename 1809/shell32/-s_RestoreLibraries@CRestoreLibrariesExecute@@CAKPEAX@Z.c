/*
 * XREFs of ?s_RestoreLibraries@CRestoreLibrariesExecute@@CAKPEAX@Z @ 0x180295000
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x180043150 (SHChangeNotify.c)
 *     ShellExecuteExW @ 0x180045B90 (ShellExecuteExW.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_OnUserProfileReset@@YAXXZ @ 0x180294CC8 (-_OnUserProfileReset@@YAXXZ.c)
 *     ?s_RestoreKnownLibrary@CRestoreLibrariesExecute@@CAXAEBU_GUID@@PEAUIKnownFolder@@PEBG2@Z @ 0x180294ED8 (-s_RestoreKnownLibrary@CRestoreLibrariesExecute@@CAXAEBU_GUID@@PEAUIKnownFolder@@PEBG2@Z.c)
 *     ?IsUnderKnownFolder@@YAHHAEBU_GUID@@PEAUIKnownFolder@@@Z @ 0x18043636C (-IsUnderKnownFolder@@YAHHAEBU_GUID@@PEAUIKnownFolder@@@Z.c)
 */

__int64 __fastcall CRestoreLibrariesExecute::s_RestoreLibraries(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int i; // ebx
  __int64 v4; // rsi
  const WCHAR *ExtensionW; // rax
  char v6; // di
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  struct IKnownFolder *v11; // [rsp+38h] [rbp-79h] BYREF
  LPCWSTR lpFileName; // [rsp+40h] [rbp-71h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-69h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-61h] BYREF
  LPCWSTR pszPath; // [rsp+58h] [rbp-59h] BYREF
  void *v16; // [rsp+60h] [rbp-51h] BYREF
  LPCVOID dwItem1; // [rsp+68h] [rbp-49h] BYREF
  __int64 v18; // [rsp+70h] [rbp-41h] BYREF
  LPITEMIDLIST ppidl; // [rsp+78h] [rbp-39h] BYREF
  __int64 v20; // [rsp+80h] [rbp-31h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+88h] [rbp-29h] BYREF
  unsigned int v22; // [rsp+F8h] [rbp+47h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, (__int64)&ShellTask_UserLibrary_RestoreLibrariesThread_Start, a3);
  if ( CoCreateInstance(&CLSID_KnownFolderManager, 0LL, 1u, &GUID_8be2d872_86aa_4d47_b776_32cca40c7018, &ppv) >= 0 )
  {
    if ( (*(int (__fastcall **)(LPVOID, const GUID *, __int64 *))(*(_QWORD *)ppv + 48LL))(
           ppv,
           &FOLDERID_Libraries,
           &v18) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64, LPCVOID *))(*(_QWORD *)v18 + 64LL))(v18, 0x8000LL, &dwItem1) >= 0 )
      {
        if ( (*(int (__fastcall **)(LPVOID, LPVOID *, unsigned int *))(*(_QWORD *)ppv + 40LL))(ppv, &pv, &v22) >= 0 )
        {
          for ( i = 0; i < v22; ++i )
          {
            v4 = 16LL * i;
            if ( (*(int (__fastcall **)(LPVOID, char *, struct IKnownFolder **))(*(_QWORD *)ppv + 48LL))(
                   ppv,
                   (char *)pv + v4,
                   &v11) >= 0 )
            {
              if ( IsUnderKnownFolder(1, &FOLDERID_Libraries, v11)
                && ((int (__fastcall *)(struct IKnownFolder *, __int64, LPCWSTR *))v11->lpVtbl->GetPath)(
                     v11,
                     0x4000LL,
                     &lpFileName) >= 0 )
              {
                if ( ((int (__fastcall *)(struct IKnownFolder *, __int64, LPCWSTR *))v11->lpVtbl->GetPath)(
                       v11,
                       17408LL,
                       &pszPath) >= 0 )
                {
                  ExtensionW = PathFindExtensionW(pszPath);
                  if ( ExtensionW && !StrCmpICW(ExtensionW, L".library-ms") )
                  {
                    if ( !PathFileExistsW(lpFileName) )
                      goto LABEL_21;
                    v6 = 0;
                    if ( SHGetKnownFolderItem(
                           (const KNOWNFOLDERID *const)((char *)pv + v4),
                           KF_FLAG_DONT_VERIFY,
                           0LL,
                           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                           &v16) >= 0 )
                    {
                      v7 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v16 + 24LL))(
                             v16,
                             0LL,
                             &BHID_SFObject,
                             &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
                             &v20);
                      if ( v7 < 0 )
                      {
                        if ( v7 == -2147024885 )
                        {
                          DeleteFileW(lpFileName);
                          v6 = 1;
                        }
                      }
                      else
                      {
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
                      }
                      (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
                      if ( v6 )
LABEL_21:
                        CRestoreLibrariesExecute::s_RestoreKnownLibrary(
                          (KNOWNFOLDERID *)((char *)pv + v4),
                          v11,
                          (WCHAR *)lpFileName,
                          pszPath);
                    }
                  }
                  CoTaskMemFree((LPVOID)pszPath);
                }
                CoTaskMemFree((LPVOID)lpFileName);
              }
              ((void (__fastcall *)(struct IKnownFolder *))v11->lpVtbl->Release)(v11);
            }
          }
          CoTaskMemFree(pv);
        }
        CopyDefaultLibrariesFromGroupPolicy(0LL);
        SHChangeNotify(4096, 0, dwItem1, 0LL);
        CoTaskMemFree((LPVOID)dwItem1);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  _OnUserProfileReset();
  if ( SHGetKnownFolderIDList(&FOLDERID_UsersLibraries, 0, 0LL, &ppidl) >= 0 )
  {
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.lpIDList = ppidl;
    pExecInfo.fMask = 12;
    pExecInfo.nShow = 1;
    ShellExecuteExW(&pExecInfo);
    CoTaskMemFree(ppidl);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v8, (__int64)&ShellTask_UserLibrary_RestoreLibrariesThread_Stop, v9);
  return 0LL;
}
