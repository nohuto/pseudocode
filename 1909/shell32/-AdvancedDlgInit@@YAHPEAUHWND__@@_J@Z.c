/*
 * XREFs of ?AdvancedDlgInit@@YAHPEAUHWND__@@_J@Z @ 0x1804C3AFC
 * Callers:
 *     ?AdvancedOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804C3F00 (-AdvancedOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x1800A10D0 (SHCreateItemFromIDList.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?GetShellFolderType@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z @ 0x1800DD47C (-GetShellFolderType@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?Install_AdvancedShellSettings@@YAXXZ @ 0x180285830 (-Install_AdvancedShellSettings@@YAXXZ.c)
 *     ?CreateAdvancedDlgEventListener@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1804C41F0 (-CreateAdvancedDlgEventListener@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

_BOOL8 __fastcall AdvancedDlgInit(HWND hDlg, __int64 a2)
{
  char *v4; // rdi
  __int64 v6; // rax
  __int64 v7; // rcx
  HWND v8; // rax
  int v9; // ebx
  HWND v10; // rax
  HWND v11; // rax
  HWND DlgItem; // rax
  HWND v13; // rax
  _QWORD *v14; // rsi
  HRESULT Instance; // ebx
  int v16; // eax
  const struct _GUID *v17; // rcx
  LRESULT v18; // rax
  void *ppv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v20; // [rsp+38h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-20h] BYREF
  struct _GUID v22; // [rsp+48h] [rbp-18h] BYREF

  v4 = (char *)LocalAlloc(0x40u, 0x28uLL);
  if ( v4 )
  {
    Install_AdvancedShellSettings();
    SetWindowLongPtrW(hDlg, 16, (LONG_PTR)v4);
    v6 = *(_QWORD *)(a2 + 48);
    *((_QWORD *)v4 + 3) = v6;
    v7 = *(_QWORD *)(v6 + 40);
    if ( v7 )
    {
      pidl = 0LL;
      if ( (*(int (__fastcall **)(__int64, LPCITEMIDLIST *))(*(_QWORD *)v7 + 112LL))(v7, &pidl) >= 0 )
      {
        v20 = 0LL;
        if ( SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) < 0
          || (v9 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                     ppv,
                     0LL,
                     &BHID_SFViewObject,
                     &GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
                     &v20),
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv),
              v9 < 0) )
        {
          if ( (int)GetShellFolderType(pidl, &v22) < 0 )
          {
            DlgItem = GetDlgItem(hDlg, 30123);
            EnableWindow(DlgItem, 0);
          }
        }
        else
        {
          v10 = GetDlgItem(hDlg, 30123);
          EnableWindow(v10, 0);
          v11 = GetDlgItem(hDlg, 30122);
          EnableWindow(v11, 0);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
        }
        CoTaskMemFree((LPVOID)pidl);
      }
    }
    else
    {
      v8 = GetDlgItem(hDlg, 30123);
      EnableWindow(v8, 0);
    }
    *(_QWORD *)v4 = hDlg;
    v13 = GetDlgItem(hDlg, 30120);
    v14 = v4 + 16;
    *((_QWORD *)v4 + 1) = v13;
    Instance = CoCreateInstance(
                 &CLSID_CRegTreeOptions,
                 0LL,
                 1u,
                 &GUID_7897eca6_1b1b_452a_8581_bb9482aea7cc,
                 (LPVOID *)v4 + 2);
    if ( Instance >= 0 )
    {
      v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, const char *, _QWORD))(*(_QWORD *)*v14 + 24LL))(
              *v14,
              *((_QWORD *)v4 + 1),
              -2147483646LL,
              "Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
              0LL);
      pidl = 0LL;
      Instance = v16;
      if ( v16 >= 0 && (int)CreateAdvancedDlgEventListener(v17, (void **)&pidl) >= 0 )
        (*(void (__fastcall **)(_QWORD, LPCITEMIDLIST))(*(_QWORD *)*v14 + 56LL))(*v14, pidl);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&pidl);
    }
    v18 = SendMessageW(*((HWND *)v4 + 1), 0x110Au, 0LL, 0LL);
    SendMessageW(*((HWND *)v4 + 1), 0x1114u, 0LL, v18);
    return Instance >= 0;
  }
  else
  {
    EndDialog(hDlg, 0LL);
    return 0LL;
  }
}
