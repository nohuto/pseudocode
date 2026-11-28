/*
 * XREFs of ?_PermanentDeleteFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z @ 0x1802EBE94
 * Callers:
 *     ?_DispatchThreadProc@CBitBucket@@CAKPEAX@Z @ 0x1802EAA00 (-_DispatchThreadProc@CBitBucket@@CAKPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800021DC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHCreateItemFromParsingName @ 0x180049CB0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z @ 0x18011A25C (-EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     SHCreateShellItemArrayFromDataObject @ 0x18019F5D0 (SHCreateShellItemArrayFromDataObject.c)
 *     ?SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z @ 0x1801ECCBC (-SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DataObjToRecycleItems@CBitBucket@@AEAAJPEAUIDataObject@@PEAPEAGPEAI@Z @ 0x1802EA7BC (-_DataObjToRecycleItems@CBitBucket@@AEAAJPEAUIDataObject@@PEAPEAGPEAI@Z.c)
 */

void __fastcall CBitBucket::_PermanentDeleteFileList(CBitBucket *this, HWND a2, struct IDataObject *a3)
{
  HCURSOR CursorW; // rax
  HCURSOR v7; // rax
  HCURSOR v8; // r14
  const struct _GUID *v9; // r8
  PCWSTR pszPath; // [rsp+20h] [rbp-69h] BYREF
  void *ppv; // [rsp+28h] [rbp-61h] BYREF
  _DWORD v12[5]; // [rsp+30h] [rbp-59h] BYREF
  __int128 v13; // [rsp+44h] [rbp-45h]
  unsigned int v14; // [rsp+5Ch] [rbp-2Dh]
  void *v15[8]; // [rsp+60h] [rbp-29h] BYREF
  unsigned int v16; // [rsp+A0h] [rbp+17h] BYREF
  int v17; // [rsp+A4h] [rbp+1Bh] BYREF
  _BYTE v18[8]; // [rsp+A8h] [rbp+1Fh] BYREF

  if ( (int)CBitBucket::_DataObjToRecycleItems(this, a3, (unsigned __int16 **)&pszPath, &v16) >= 0 )
  {
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
    v7 = SetCursor(CursorW);
    v17 = 1;
    v8 = v7;
    memset_0(v12, 0, 0x68uLL);
    v12[0] = 104;
    v12[3] = 5;
    v14 = v16;
    v15[5] = a2;
    v13 = STCONFIRM_PERMANENTDELETE_MULTIPLE;
    if ( v16 == 1 )
    {
      if ( !EvaluateCurrentState((const struct reg_FeatureDescriptor *)&g_Feature_Servicing_RecycleBinPermanentDeleteFriendlyName_62753671_FeatureDescriptorDetails)
        || (unsigned int)SHWindowsPolicy(&POLID_EnableShellShortcutIconRemotePath) )
      {
        if ( SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v15) >= 0 )
        {
          v16 = 0;
          v13 = STCONFIRM_PERMANENTDELETE_STREAM;
          (*(void (__fastcall **)(void *, __int64, unsigned int *))(*(_QWORD *)v15[0] + 48LL))(
            v15[0],
            541065216LL,
            &v16);
          if ( (v16 & 0x20400000) == 0x20000000 )
            v13 = STCONFIRM_PERMANENTDELETE_STORAGE;
        }
      }
      else
      {
        ppv = 0LL;
        if ( SHCreateShellItemArrayFromDataObject(a3, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &ppv) >= 0
          && (*(int (__fastcall **)(void *, _QWORD, void **))(*(_QWORD *)ppv + 64LL))(ppv, 0LL, v15) >= 0 )
        {
          v16 = 0;
          v13 = STCONFIRM_PERMANENTDELETE_STREAM;
          (*(void (__fastcall **)(void *, __int64, unsigned int *))(*(_QWORD *)v15[0] + 48LL))(
            v15[0],
            541065216LL,
            &v16);
          if ( (v16 & 0x20400000) == 0x20000000 )
            v13 = STCONFIRM_PERMANENTDELETE_STORAGE;
        }
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppv);
      }
    }
    if ( (int)STORAGE_SHConfirmOperation(v12, &v17, v18) >= 0
      && (!v17 || (unsigned int)(v17 - 2) <= 1)
      && (int)SHCreateFileOperation(a2, 0x4000110u, v9, &ppv) >= 0 )
    {
      if ( (*(int (__fastcall **)(_QWORD, PCWSTR, void *))(**((_QWORD **)this + 18) + 72LL))(
             *((_QWORD *)this + 18),
             pszPath,
             ppv) >= 0 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 168LL))(ppv);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)v15);
    SetCursor(v8);
    LocalFree((HLOCAL)pszPath);
  }
}
