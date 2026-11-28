/*
 * XREFs of ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x180381ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z @ 0x18000EDA0 (-_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z.c)
 *     ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x180022CF8 (-IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180084B2C (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?AllowPreviewForItem@@YA_NPEAUIShellItem@@@Z @ 0x1802FED50 (-AllowPreviewForItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x1802FF2BC (-GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z.c)
 *     ?IsReadingPaneEnabled@@YAHXZ @ 0x180382418 (-IsReadingPaneEnabled@@YAHXZ.c)
 *     ?_CollectSqmData@CReadingPaneModuleInner@@IEAAXPEAUIShellItem@@@Z @ 0x180382A98 (-_CollectSqmData@CReadingPaneModuleInner@@IEAAXPEAUIShellItem@@@Z.c)
 *     ?_SetCurrentCLSID@CReadingPaneModuleInner@@IEAAXAEBU_GUID@@@Z @ 0x180382EA4 (-_SetCurrentCLSID@CReadingPaneModuleInner@@IEAAXAEBU_GUID@@@Z.c)
 */

__int64 __fastcall CReadingPaneUpdateWorkItem::Dispatch(CReadingPaneModuleInner **this)
{
  int v1; // ebx
  CMarshaledInterface *v3; // rcx
  int v4; // r12d
  int v5; // esi
  int v6; // r15d
  bool v7; // r14
  int v8; // r13d
  struct _GUID v10; // [rsp+48h] [rbp-59h] BYREF
  struct IShellItem *v11; // [rsp+58h] [rbp-49h] BYREF
  int v12; // [rsp+60h] [rbp-41h] BYREF
  __int64 v13; // [rsp+68h] [rbp-39h] BYREF
  _BYTE v14[8]; // [rsp+70h] [rbp-31h] BYREF
  _BYTE v15[80]; // [rsp+78h] [rbp-29h] BYREF

  v1 = 0;
  v3 = (CMarshaledInterface *)(this + 9);
  v11 = 0LL;
  v4 = -2147467259;
  if ( !*(_QWORD *)v3 )
    goto LABEL_20;
  v5 = 1;
  v4 = CMarshaledInterface::_Unmarshal(v3, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&v11, 1);
  if ( v4 < 0 )
    goto LABEL_20;
  CReadingPaneModuleInner::_CollectSqmData(this[11], v11);
  if ( !(unsigned int)IsReadingPaneEnabled()
    || !(unsigned int)IsReadingPaneVisible(*((struct IUnknown **)this[11] + 26)) )
  {
    v7 = 0;
    goto LABEL_8;
  }
  v6 = 1;
  v7 = 0;
  if ( (int)GetPreviewerCLSID(v11, &v10, (enum HANDLERFLAGS *)v14) < 0 )
  {
LABEL_8:
    v6 = 0;
    goto LABEL_9;
  }
  v7 = AllowPreviewForItem(v11) == 0;
LABEL_9:
  v12 = 39;
  v13 = 0LL;
  v8 = 0;
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))v11->lpVtbl->BindToHandler)(
         v11,
         0LL,
         &BHID_AssociationArray,
         &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
         &v13) >= 0 )
    LOBYTE(v8) = (*(int (__fastcall **)(__int64, __int64, __int64, const wchar_t *, _BYTE *, int *))(*(_QWORD *)v13 + 32LL))(
                   v13,
                   16LL,
                   16LL,
                   L"{e357fccd-a995-4576-b01f-234630154e96}",
                   v15,
                   &v12) >= 0;
  if ( v6 )
  {
    if ( v7 )
      v1 = -2147217659;
    else
      CReadingPaneModuleInner::_SetCurrentCLSID(this[11], &v10);
    v5 = 2 * !v7 + 2;
  }
  else if ( v8 )
  {
    v5 = 5;
    CReadingPaneModuleInner::_SetCurrentCLSID(this[11], &stru_180599918);
  }
  else
  {
    v1 = -2147217660;
  }
  CReadingPaneModuleInner::_UpdateCoverSheets((__int64)this[11], v5, 0LL, v1);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v13);
LABEL_20:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v11);
  return (unsigned int)v4;
}
