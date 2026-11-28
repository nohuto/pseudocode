/*
 * XREFs of ?_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PEBGPEAHPEAPEAUIShellItem@@@Z @ 0x1804CB494
 * Callers:
 *     ?Execute@CExecuteOpenSearchDescription@@UEAAJXZ @ 0x1804CABB0 (-Execute@CExecuteOpenSearchDescription@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18006BC10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemFromParsingName @ 0x18008F050 (SHCreateItemFromParsingName.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     PathYetAnotherMakeUniqueName @ 0x180214150 (PathYetAnotherMakeUniqueName.c)
 *     ?CheckCharsAndReplaceIfNecessary@@YAJPEAUIItemNameLimits@@PEAG@Z @ 0x1804CAA98 (-CheckCharsAndReplaceIfNecessary@@YAJPEAUIItemNameLimits@@PEAG@Z.c)
 *     ?_IsSameLocation@CExecuteOpenSearchDescription@@AEAAHPEAUILocationDescription@@0@Z @ 0x1804CB31C (-_IsSameLocation@CExecuteOpenSearchDescription@@AEAAHPEAUILocationDescription@@0@Z.c)
 *     ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z @ 0x1804CB944 (-_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z.c)
 */

__int64 __fastcall CExecuteOpenSearchDescription::_SaveLocationAsSearchConnector(
        CExecuteOpenSearchDescription *this,
        struct ILocationDescription *a2,
        char *a3,
        int *a4,
        struct IShellItem **a5)
{
  signed int v8; // ebx
  __int64 v9; // rcx
  WCHAR *v10; // rax
  __int64 v11; // rax
  WCHAR *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  char *v15; // r9
  WCHAR v16; // ax
  WCHAR *v17; // rax
  CExecuteOpenSearchDescription *v18; // rcx
  CExecuteOpenSearchDescription *v19; // rcx
  int v20; // ebx
  __int64 (__fastcall **v21)(struct ILocationDescription *, GUID *, struct ILocationDescription **); // rax
  WCHAR *v22; // rcx
  struct ILocationDescription *v24; // [rsp+30h] [rbp-D0h] BYREF
  PCWSTR pszPathIn; // [rsp+38h] [rbp-C8h] BYREF
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  void *v27; // [rsp+48h] [rbp-B8h] BYREF
  struct IItemNameLimits *v28; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszMore[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+270h] [rbp+170h] BYREF
  WCHAR pszUniqueName[264]; // [rsp+480h] [rbp+380h] BYREF

  ppv = 0LL;
  *a5 = 0LL;
  *a4 = 0;
  v8 = SHGetKnownFolderItem(
         &FOLDERID_SavedSearches,
         KF_FLAG_CREATE,
         0LL,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &ppv);
  if ( v8 >= 0 )
  {
    pszPathIn = 0LL;
    v8 = (*(__int64 (__fastcall **)(void *, __int64, PCWSTR *))(*(_QWORD *)ppv + 40LL))(ppv, 2147844096LL, &pszPathIn);
    if ( v8 < 0 || (v8 = StringCchCopyW((char *)pszMore, 260LL, a3), v8 < 0) )
    {
LABEL_44:
      v22 = (WCHAR *)pszPathIn;
      pszPathIn = 0LL;
      CoTaskMemFree(v22);
      goto LABEL_45;
    }
    v28 = 0LL;
    if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, struct IItemNameLimits **))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &BHID_SFObject,
           &GUID_1df0d7f1_b267_4d28_8b10_12e23202a5c4,
           &v28) >= 0 )
      v8 = CheckCharsAndReplaceIfNecessary(v28, pszMore);
    if ( v8 < 0 )
      goto LABEL_42;
    v9 = 260LL;
    v10 = pszMore;
    do
    {
      if ( !*v10 )
        break;
      ++v10;
      --v9;
    }
    while ( v9 );
    v8 = v9 == 0 ? 0x80070057 : 0;
    if ( v9 )
      v11 = 260 - v9;
    else
      v11 = 0LL;
    if ( v9 )
    {
      v12 = &pszMore[v11];
      v13 = 260 - v11;
      if ( v11 != 260 )
      {
        v14 = 2147483646LL;
        v15 = (char *)((char *)L".searchConnector-ms" - (char *)v12);
        do
        {
          if ( !v14 )
            break;
          v16 = *(WCHAR *)((char *)v12 + (_QWORD)v15);
          if ( !v16 )
            break;
          *v12 = v16;
          --v14;
          ++v12;
          --v13;
        }
        while ( v13 );
      }
      v17 = v12 - 1;
      if ( v13 )
        v17 = v12;
      v8 = v13 == 0 ? 0x8007007A : 0;
      *v17 = 0;
    }
    if ( v8 < 0 || (v8 = PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, pszMore), v8 < 0) )
    {
LABEL_42:
      if ( v28 )
        ((void (__fastcall *)(struct IItemNameLimits *))v28->lpVtbl->Release)(v28);
      goto LABEL_44;
    }
    v27 = 0LL;
    if ( SHCreateItemFromParsingName(pszPathOut, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v27) < 0 )
      goto LABEL_32;
    v24 = 0LL;
    v20 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, struct ILocationDescription **))(*(_QWORD *)v27 + 24LL))(
            v27,
            0LL,
            &BHID_SFObject,
            &GUID_51016709_f127_43d9_a644_6d60bbd83cb6,
            &v24);
    if ( v20 >= 0 )
    {
      if ( (unsigned int)CExecuteOpenSearchDescription::_IsSameLocation(v19, v24, a2) )
        *a4 = 1;
      else
        v20 = -2147467259;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v24);
    if ( v20 >= 0 && *a4 )
    {
      v8 = StringCchCopyW((char *)pszUniqueName, 260LL, (char *)pszPathOut);
    }
    else
    {
LABEL_32:
      v8 = CExecuteOpenSearchDescription::_ShowInstallDialog(v18, (const unsigned __int16 *)a3, a2);
      if ( v8 < 0 )
        goto LABEL_41;
      if ( PathYetAnotherMakeUniqueName(pszUniqueName, pszPathOut, 0LL, pszMore) )
        goto LABEL_36;
      v8 = -2147467259;
    }
    if ( v8 >= 0 )
    {
LABEL_36:
      v21 = *(__int64 (__fastcall ***)(struct ILocationDescription *, GUID *, struct ILocationDescription **))a2;
      v24 = 0LL;
      v8 = (*v21)(a2, &GUID_0000010b_0000_0000_c000_000000000046, &v24);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(struct ILocationDescription *, WCHAR *, _QWORD))(*(_QWORD *)v24 + 48LL))(
               v24,
               pszUniqueName,
               0LL);
        if ( v8 >= 0 )
          v8 = SHCreateItemFromParsingName(pszUniqueName, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a5);
      }
      if ( v24 )
        (*(void (__fastcall **)(struct ILocationDescription *))(*(_QWORD *)v24 + 16LL))(v24);
    }
LABEL_41:
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v27);
    goto LABEL_42;
  }
LABEL_45:
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppv);
  return (unsigned int)v8;
}
