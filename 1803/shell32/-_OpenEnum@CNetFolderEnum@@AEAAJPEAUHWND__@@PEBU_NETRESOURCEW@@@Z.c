/*
 * XREFs of ?_OpenEnum@CNetFolderEnum@@AEAAJPEAUHWND__@@PEBU_NETRESOURCEW@@@Z @ 0x18032374C
 * Callers:
 *     ?CreateAndInit@CNetFolderEnum@@SAJPEAVCNetFolder@@PEAUHWND__@@KPEBU_NETRESOURCEW@@PEAPEAUIEnumIDList@@@Z @ 0x18031EF58 (-CreateAndInit@CNetFolderEnum@@SAJPEAVCNetFolder@@PEAUHWND__@@KPEBU_NETRESOURCEW@@PEAPEAUIEnumID.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIUnknown@@@ATL@@QEAA@XZ @ 0x18005A960 (--1-$CComPtr@UIUnknown@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     IsNetworkAuthorizationError @ 0x1801AD368 (IsNetworkAuthorizationError.c)
 *     SHEnumErrorMessageBox @ 0x1801AE548 (SHEnumErrorMessageBox.c)
 *     ?PathGetComputerName@@YAJPEBG0PEAGI@Z @ 0x1801F250C (-PathGetComputerName@@YAJPEBG0PEAGI@Z.c)
 */

__int64 __fastcall CNetFolderEnum::_OpenEnum(CNetFolderEnum *this, HWND a2, struct _NETRESOURCEW *a3)
{
  DWORD v4; // r15d
  DWORD v7; // esi
  signed int v8; // eax
  int v9; // ebx
  int v10; // ecx
  HWND v11; // r14
  __int64 v12; // rax
  HANDLE *v13; // r13
  int v14; // r14d
  __int64 v15; // rdx
  const unsigned __int16 *v16; // rdx
  unsigned int v17; // r9d
  unsigned __int16 v18; // dx
  LPWSTR lpRemoteName; // r9
  HANDLE *lphEnum; // [rsp+30h] [rbp-D0h]
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  HWND v23; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v25[264]; // [rsp+50h] [rbp-B0h] BYREF

  v4 = (*((_DWORD *)this + 10) >> 8) & 2;
  v7 = a3 != 0LL ? 2 : 5;
  if ( *(_DWORD *)(*((_QWORD *)this + 4) + 184LL) == 2 && (*((_DWORD *)this + 10) & 0x400) != 0 )
    v7 = 6;
  lphEnum = (HANDLE *)((char *)this + 48);
  v8 = WNetOpenEnumW(v7, v4, 0x13u, a3, (LPHANDLE)this + 6);
  v9 = v8;
  if ( v8 )
  {
    v10 = v8 > 0 ? (unsigned __int16)v8 | 0x80070000 : v8;
    if ( !IsNetworkAuthorizationError(v10) )
      goto LABEL_18;
    v11 = a2;
    if ( a2 )
      goto LABEL_16;
    v12 = *((_QWORD *)this + 4);
    ppv = 0LL;
    if ( IUnknown_GetSite(
           (IUnknown *)((v12 + 48) & -(__int64)(v12 != 0)),
           &GUID_00000000_0000_0000_c000_000000000046,
           &ppv) >= 0 )
    {
      ppvOut = 0LL;
      if ( IUnknown_QueryService(
             (IUnknown *)ppv,
             (const GUID *const)&SID_ImmersiveHWNDProvider,
             &GUID_00000114_0000_0000_c000_000000000046,
             &ppvOut) >= 0
        && (*(int (__fastcall **)(void *, HWND *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v23) >= 0 )
      {
        v11 = v23;
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvOut);
    }
    ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>((CSparseCallback **)&ppv);
    if ( v11 )
    {
LABEL_16:
      v13 = lphEnum;
      v9 = WNetAddConnection3W(v11, a3, 0LL, 0LL, 0xCu);
      if ( !v9 )
        v9 = WNetOpenEnumW(v7, v4, 0x13u, a3, lphEnum);
    }
    else
    {
LABEL_18:
      v13 = lphEnum;
    }
    if ( a2 )
    {
      v14 = 1;
      if ( !v9 )
        goto LABEL_45;
      if ( !a3 )
        goto LABEL_35;
      if ( !a3->lpRemoteName
        || CoCreateInstance(
             &GUID_c529c7ef_a3af_45f2_8a47_767b33aa5cc0,
             0LL,
             1u,
             &GUID_fb5ad46a_dd49_470d_8132_6a094056401d,
             &ppv) < 0 )
      {
        goto LABEL_45;
      }
      v15 = (unsigned int)v9;
      if ( v9 > 0 )
        v15 = (unsigned __int16)v9 | 0x80070000;
      if ( !(*(unsigned int (__fastcall **)(void *, __int64, LPWSTR))(*(_QWORD *)ppv + 32LL))(
              ppv,
              v15,
              a3->lpRemoteName)
        && (int)PathGetComputerName(a3->lpRemoteName, v16, v25, 0x104u) >= 0 )
      {
        v17 = v9;
        v14 = 0;
        if ( v9 > 0 )
          v17 = (unsigned __int16)v9 | 0x80070000;
        if ( (*(int (__fastcall **)(void *, HWND, unsigned __int16 *, LPWSTR, unsigned int))(*(_QWORD *)ppv + 24LL))(
               ppv,
               a2,
               v25,
               a3->lpRemoteName,
               v17) >= 0 )
          v9 = WNetOpenEnumW(v7, v4, 0x13u, a3, v13);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      if ( v14 )
      {
LABEL_45:
        if ( a3 )
        {
          v18 = 4225;
          if ( a3->lpRemoteName )
          {
LABEL_36:
            if ( a3 )
              lpRemoteName = a3->lpRemoteName;
            else
              lpRemoteName = 0LL;
            SHEnumErrorMessageBox(a2, v18, v9, (__int64)lpRemoteName);
            goto LABEL_40;
          }
        }
LABEL_35:
        v18 = 4224;
        goto LABEL_36;
      }
    }
  }
LABEL_40:
  if ( v9 > 0 )
    return (unsigned __int16)v9 | 0x80070000;
  return (unsigned int)v9;
}
