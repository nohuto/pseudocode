/*
 * XREFs of sub_1802CBCF0 @ 0x1802CBCF0
 * Callers:
 *     <none>
 * Callees:
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802CB9B4 @ 0x1802CB9B4 (sub_1802CB9B4.c)
 *     sub_1802CBBC8 @ 0x1802CBBC8 (sub_1802CBBC8.c)
 *     sub_18045AAF0 @ 0x18045AAF0 (sub_18045AAF0.c)
 */

__int64 __fastcall sub_1802CBCF0(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int i; // ebx
  __int64 v4; // rsi
  const WCHAR *ExtensionW; // rax
  char v6; // di
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v11; // [rsp+38h] [rbp-D0h] BYREF
  LPCWSTR lpFileName; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-B8h] BYREF
  LPCWSTR pszPath; // [rsp+58h] [rbp-B0h] BYREF
  void *v16; // [rsp+60h] [rbp-A8h] BYREF
  LPCVOID dwItem1; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v18; // [rsp+70h] [rbp-98h] BYREF
  LPITEMIDLIST ppidl; // [rsp+78h] [rbp-90h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v21; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v22[2]; // [rsp+100h] [rbp-8h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_1806214E0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v22);
  if ( CoCreateInstance(&stru_180601FC0, 0LL, 1u, &stru_1805FEBA8, &ppv) >= 0 )
  {
    if ( (*(int (__fastcall **)(LPVOID, const KNOWNFOLDERID *, __int64 *))(*(_QWORD *)ppv + 48LL))(
           ppv,
           &stru_1805FEB98,
           &v18) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64, LPCVOID *))(*(_QWORD *)v18 + 64LL))(v18, 0x8000LL, &dwItem1) >= 0 )
      {
        if ( (*(int (__fastcall **)(LPVOID, LPVOID *, unsigned int *))(*(_QWORD *)ppv + 40LL))(ppv, &pv, &v21) >= 0 )
        {
          for ( i = 0; i < v21; ++i )
          {
            v4 = 16LL * i;
            if ( (*(int (__fastcall **)(LPVOID, char *, __int64 *))(*(_QWORD *)ppv + 48LL))(ppv, (char *)pv + v4, &v11) >= 0 )
            {
              if ( (unsigned int)sub_18045AAF0(1LL, &stru_1805FEB98, v11)
                && (*(int (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v11 + 48LL))(
                     v11,
                     0x4000LL,
                     &lpFileName) >= 0 )
              {
                if ( (*(int (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v11 + 48LL))(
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
                    if ( SHGetKnownFolderItem_0(
                           (const KNOWNFOLDERID *const)((char *)pv + v4),
                           KF_FLAG_DONT_VERIFY,
                           0LL,
                           &stru_1805F46A0,
                           &v16) >= 0 )
                    {
                      v7 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, const IID *, _QWORD *))(*(_QWORD *)v16 + 24LL))(
                             v16,
                             0LL,
                             &unk_1805F4668,
                             &stru_1805FEB68,
                             v22);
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
                        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v22[0] + 16LL))(v22[0]);
                      }
                      (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
                      if ( v6 )
LABEL_21:
                        sub_1802CBBC8((KNOWNFOLDERID *)((char *)pv + v4), v11, lpFileName, pszPath);
                    }
                  }
                  CoTaskMemFree((LPVOID)pszPath);
                }
                CoTaskMemFree((LPVOID)lpFileName);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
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
  sub_1802CB9B4();
  if ( SHGetKnownFolderIDList_0(&stru_1805FEB88, 0, 0LL, &ppidl) >= 0 )
  {
    pExecInfo.cbSize = 112;
    memset(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.lpIDList = ppidl;
    pExecInfo.fMask = 12;
    pExecInfo.nShow = 1;
    ShellExecuteExW(&pExecInfo);
    CoTaskMemFree(ppidl);
  }
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v8, &stru_1806214F0, v9, 1u, (PEVENT_DATA_DESCRIPTOR)v22);
  return 0LL;
}
