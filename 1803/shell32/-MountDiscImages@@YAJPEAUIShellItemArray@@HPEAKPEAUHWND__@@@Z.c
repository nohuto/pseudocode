/*
 * XREFs of ?MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z @ 0x180303748
 * Callers:
 *     ?Mount@CElevatableDiscImageMount@@UEAAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z @ 0x1803032F0 (-Mount@CElevatableDiscImageMount@@UEAAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z.c)
 *     ?MountThreadProc@@YAKPEAX@Z @ 0x180303A30 (-MountThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ShellExecuteExW @ 0x180057C50 (ShellExecuteExW.c)
 *     SetAppStartingCursor @ 0x180057D50 (SetAppStartingCursor.c)
 *     ShellExecuteW @ 0x1800DC8C0 (ShellExecuteW.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetDriveLetterFromVirtualDiskImageFile@@YAJPEAUIShellItem@@PEAPEAGPEA_N@Z @ 0x180302C40 (-GetDriveLetterFromVirtualDiskImageFile@@YAJPEAUIShellItem@@PEAPEAGPEA_N@Z.c)
 *     ?MountDiscImage@@YAJPEAUIShellItem@@HPEAK@Z @ 0x18030337C (-MountDiscImage@@YAJPEAUIShellItem@@HPEAK@Z.c)
 */

__int64 __fastcall MountDiscImages(struct IShellItem *a1, int a2, unsigned int *a3, HWND a4)
{
  struct IShellItemArrayVtbl *lpVtbl; // rax
  int v6; // r12d
  int v7; // esi
  HRESULT (__stdcall *GetCount)(IShellItemArray *, DWORD *); // rax
  int DriveLetterFromVirtualDiskImageFile; // ebx
  unsigned __int16 *v10; // rdi
  bool v11; // r13
  struct IShellItem *v12; // r14
  unsigned int v13; // r15d
  struct IShellItemVtbl *v14; // rax
  HWND v15; // r14
  unsigned int v16; // eax
  __int64 v17; // r8
  char v19; // [rsp+30h] [rbp-D0h]
  bool v20; // [rsp+31h] [rbp-CFh] BYREF
  int v21; // [rsp+34h] [rbp-CCh]
  unsigned int *v22; // [rsp+38h] [rbp-C8h]
  unsigned __int16 *v23; // [rsp+40h] [rbp-C0h]
  HWND hWnd; // [rsp+48h] [rbp-B8h]
  SHELLEXECUTEINFOW pExecInfo; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v26; // [rsp+C0h] [rbp-40h] BYREF
  struct IShellItem *v27; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int16 *v28; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v29; // [rsp+D8h] [rbp-28h]
  __int64 v30; // [rsp+E0h] [rbp-20h]
  unsigned __int16 *v31; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v32; // [rsp+F0h] [rbp-10h]
  __int64 v33; // [rsp+F8h] [rbp-8h]

  lpVtbl = (struct IShellItemArrayVtbl *)a1->lpVtbl;
  v21 = a2;
  v6 = 0;
  hWnd = a4;
  v22 = a3;
  v7 = 0;
  GetCount = lpVtbl->GetCount;
  v27 = a1;
  DriveLetterFromVirtualDiskImageFile = ((__int64 (__fastcall *)(struct IShellItem *, unsigned int *))GetCount)(
                                          a1,
                                          &v26);
  if ( DriveLetterFromVirtualDiskImageFile >= 0 )
  {
    v32 = 0LL;
    v33 = 0LL;
    v10 = 0LL;
    v11 = 1;
    v31 = 0LL;
    v19 = 1;
    SetAppStartingCursor(a4, 1);
    v12 = v27;
    v13 = 0;
    do
    {
      if ( v13 >= v26 )
        break;
      v14 = v12->lpVtbl;
      v27 = 0LL;
      DriveLetterFromVirtualDiskImageFile = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, struct IShellItem **))v14[1].QueryInterface)(
                                              v12,
                                              v13,
                                              &v27);
      if ( DriveLetterFromVirtualDiskImageFile >= 0 )
      {
        v7 = MountDiscImage(v27, v21, v22);
        if ( v7 < 0 )
        {
          if ( v7 == -2147023446 )
            DriveLetterFromVirtualDiskImageFile = -2147023446;
        }
        else
        {
          v28 = 0LL;
          v29 = 0LL;
          v30 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
          v29 = -1LL;
          v30 = -1LL;
          DriveLetterFromVirtualDiskImageFile = GetDriveLetterFromVirtualDiskImageFile(v27, (char **)&v28, &v20);
          if ( DriveLetterFromVirtualDiskImageFile >= 0 )
          {
            v11 = v20;
            v23 = v28;
            if ( v28 && !v20 )
              ++v6;
            if ( v13 )
            {
              v11 = v19;
            }
            else
            {
              v28 = 0LL;
              v30 = 0LL;
              v29 = 0LL;
              if ( v10 )
                CoTaskMemFree(v10);
              v10 = v23;
              v33 = -1LL;
              v32 = -1LL;
              v19 = v11;
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
        }
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v27);
      ++v13;
    }
    while ( DriveLetterFromVirtualDiskImageFile >= 0 );
    v15 = hWnd;
    v31 = v10;
    SetAppStartingCursor(hWnd, 0);
    v16 = v26;
    if ( v6 != v26 )
    {
      if ( v6 )
      {
        DriveLetterFromVirtualDiskImageFile = 1;
        goto LABEL_34;
      }
      if ( v26 > 1 )
      {
        DriveLetterFromVirtualDiskImageFile = -2147467259;
        goto LABEL_41;
      }
      if ( v7 < 0 )
      {
        DriveLetterFromVirtualDiskImageFile = v7;
        goto LABEL_33;
      }
      if ( DriveLetterFromVirtualDiskImageFile < 0 )
        goto LABEL_41;
      if ( v11 )
      {
        if ( v7 != 1 )
          goto LABEL_33;
        v17 = 32059LL;
      }
      else
      {
        if ( v10 )
          goto LABEL_33;
        v17 = 32058LL;
      }
      ShellMessageBoxW(g_hinst, v15, (LPCWSTR)v17, (LPCWSTR)0x7D30, 0x10u);
      v16 = v26;
    }
LABEL_33:
    if ( DriveLetterFromVirtualDiskImageFile >= 0 )
    {
LABEL_34:
      if ( !v21 )
      {
        if ( v16 == 1 )
        {
          if ( v10 && !v11 )
          {
            pExecInfo.fMask = 0;
            pExecInfo.cbSize = 112;
            pExecInfo.hwnd = v15;
            pExecInfo.lpVerb = L"open";
            pExecInfo.lpFile = v10;
            *(_OWORD *)&pExecInfo.lpParameters = 0LL;
            pExecInfo.nShow = 5;
            memset_0(&pExecInfo.hInstApp, 0, 0x38uLL);
            ShellExecuteExW(&pExecInfo);
          }
        }
        else if ( v16 )
        {
          ShellExecuteW(v15, 0LL, L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}", 0LL, 0LL, 5);
        }
      }
    }
LABEL_41:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
  }
  return (unsigned int)DriveLetterFromVirtualDiskImageFile;
}
