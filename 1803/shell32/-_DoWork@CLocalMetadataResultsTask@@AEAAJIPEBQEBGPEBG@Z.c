/*
 * XREFs of ?_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z @ 0x18046A5A8
 * Callers:
 *     ?InternalResumeRT@CLocalMetadataResultsTask@@UEAAJXZ @ 0x18046A310 (-InternalResumeRT@CLocalMetadataResultsTask@@UEAAJXZ.c)
 * Callees:
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x1800127A4 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180050BB4 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800560FC (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180084B2C (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?ExecuteQuery@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801B7788 (-ExecuteQuery@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     McTemplateU0d @ 0x180358AE4 (McTemplateU0d.c)
 *     ?_OverrideSortOrder@CLocalMetadataResultsTask@@AEAAJPEAUIObjectCollection@@PEAPEAU2@@Z @ 0x18046A97C (-_OverrideSortOrder@CLocalMetadataResultsTask@@AEAAJPEAUIObjectCollection@@PEAPEAU2@@Z.c)
 *     ?_RowsetToObjectCollection@CLocalMetadataResultsTask@@AEAAJPEAUIRowset@@IPEBQEBGPEAUIObjectCollection@@@Z @ 0x18046AC08 (-_RowsetToObjectCollection@CLocalMetadataResultsTask@@AEAAJPEAUIRowset@@IPEBQEBGPEAUIObjectColle.c)
 *     ?GetQueryId@@YAKPEBG@Z @ 0x180481A3C (-GetQueryId@@YAKPEBG@Z.c)
 */

__int64 __fastcall CLocalMetadataResultsTask::_DoWork(
        const unsigned __int16 **this,
        const struct _GUID *a2,
        const unsigned __int16 *const *a3,
        const unsigned __int16 *a4)
{
  struct IObjectCollection *v4; // rbx
  int Instance; // edi
  unsigned int v8; // r8d
  const unsigned __int16 *const *v9; // r9
  int v10; // eax
  int QueryId; // eax
  __int64 v12; // rcx
  struct IRowset *v14; // [rsp+30h] [rbp-20h] BYREF
  struct IObjectCollection *v15; // [rsp+38h] [rbp-18h] BYREF
  __int64 v16[2]; // [rsp+40h] [rbp-10h] BYREF
  struct IObjectCollection *v17; // [rsp+80h] [rbp+30h] BYREF

  v17 = 0LL;
  v4 = 0LL;
  v15 = 0LL;
  Instance = CEnumerableObjectCollection::CreateInstance((__int64)this, a2, (void **)&v17);
  if ( Instance >= 0 )
  {
    v14 = 0LL;
    Instance = ExecuteQuery(a4, &GUID_0c733a7c_2a1c_11ce_ade5_00aa0044773d, (void **)&v14);
    if ( Instance >= 0 )
    {
      Instance = CLocalMetadataResultsTask::_RowsetToObjectCollection(
                   (CLocalMetadataResultsTask *)this,
                   v14,
                   v8,
                   v9,
                   v17);
      if ( Instance >= 0 )
      {
        v10 = CLocalMetadataResultsTask::_OverrideSortOrder((CLocalMetadataResultsTask *)this, v17, &v15);
        v4 = v15;
        Instance = v10;
      }
    }
    if ( v14 )
      ((void (__fastcall *)(struct IRowset *))v14->lpVtbl->Release)(v14);
    if ( v4 )
    {
      v14 = 0LL;
      if ( this[9]
        && (int)CMarshaledInterface::_Unmarshal(
                  (CMarshaledInterface *)(this + 9),
                  &GUID_342ecf84_d6d8_4eb5_9283_91a59d8a01f8,
                  (void **)&v14,
                  1) >= 0 )
      {
        ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(v16, (__int64)v4);
        ((void (__fastcall *)(struct IRowset *, const unsigned __int16 *, const unsigned __int16 *, __int64, __int128 *))v14->lpVtbl->AddRefRows)(
          v14,
          this[14],
          this[15],
          v16[0],
          &TOID_LocalResults);
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          QueryId = GetQueryId(this[14]);
          McTemplateU0d(v12, &TypeAhead_LocalMetadataResults_Stop, QueryId);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v16);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v14);
    }
  }
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v15);
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v17);
  return (unsigned int)Instance;
}
