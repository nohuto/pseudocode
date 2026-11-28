/*
 * XREFs of ?_Exec@CQueryCscPropertyInfoTask@@EEAAJPEAVCCscComTaskContext@@@Z @ 0x1801A8740
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x1801A2454 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1801A2F98 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?GetCscCacheObject@CCscComTaskContext@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801A3D98 (-GetCscCacheObject@CCscComTaskContext@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetConnectionInfo@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@@Z @ 0x1801A89E0 (-_GetConnectionInfo@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAW4tagOFFLINEFILES_.c)
 *     ?_IsItemAutoCached@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH@Z @ 0x1801A92F0 (-_IsItemAutoCached@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH@Z.c)
 *     ?_IsItemGhosted@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH@Z @ 0x1801A9388 (-_IsItemGhosted@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH@Z.c)
 *     ?_IsItemPinned@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH1@Z @ 0x1801A940C (-_IsItemPinned@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH1@Z.c)
 *     ?_IsItemSparse@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH@Z @ 0x1801A94B0 (-_IsItemSparse@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH@Z.c)
 *     ?_IsItemTransparentlyCached@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH@Z @ 0x1801A9540 (-_IsItemTransparentlyCached@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH@Z.c)
 *     ?_IsSettingEnabled@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesCache@@PEBGPEAH@Z @ 0x1801A965C (-_IsSettingEnabled@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesCache@@PEBGPEAH@Z.c)
 */

__int64 __fastcall CQueryCscPropertyInfoTask::_Exec(CQueryCscPropertyInfoTask *this, DWORD *a2)
{
  int v4; // edi
  int CscCacheObject; // ebx
  DWORD v6; // edx
  unsigned int v7; // ebx
  CQueryCscPropertyInfoTask *v8; // rcx
  CQueryCscPropertyInfoTask *v9; // rcx
  struct IOfflineFilesCache *v10; // r12
  CQueryCscPropertyInfoTask *v11; // rcx
  CQueryCscPropertyInfoTask *v12; // rcx
  CQueryCscPropertyInfoTask *v13; // rcx
  CQueryCscPropertyInfoTask *v14; // rcx
  __int64 v15; // rdx
  struct IOfflineFilesItem *v17; // [rsp+30h] [rbp-40h] BYREF
  struct IOfflineFilesCache *v18; // [rsp+38h] [rbp-38h] BYREF
  int v19; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v20[4]; // [rsp+44h] [rbp-2Ch] BYREF
  _BYTE v21[24]; // [rsp+48h] [rbp-28h] BYREF

  v4 = 0;
  CscCacheObject = CCscComTaskContext::GetCscCacheObject(
                     (CCscComTaskContext *)a2,
                     (const struct _GUID *)a2,
                     (void **)&v18);
  if ( CscCacheObject >= 0 )
  {
    v6 = a2[7];
    v7 = *((_DWORD *)this + 11) != 0 ? 2 : 0;
    if ( v6 == -1 )
    {
      CscCacheObject = ((__int64 (__fastcall *)(struct IOfflineFilesCache *, _QWORD, _QWORD, struct IOfflineFilesItem **))v18->lpVtbl->FindItem)(
                         v18,
                         *((_QWORD *)this + 2),
                         v7,
                         &v17);
    }
    else
    {
      CRPCTimeout::CRPCTimeout((CRPCTimeout *)v21, v6);
      CscCacheObject = ((__int64 (__fastcall *)(struct IOfflineFilesCache *, _QWORD, _QWORD, struct IOfflineFilesItem **))v18->lpVtbl->FindItem)(
                         v18,
                         *((_QWORD *)this + 2),
                         v7,
                         &v17);
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)v21);
    }
    if ( CscCacheObject < 0 )
    {
      v15 = *((_QWORD *)this + 2);
      v19 = 0;
      LOBYTE(v4) = ((int (__fastcall *)(struct IOfflineFilesCache *, __int64, int *, _BYTE *))v18->lpVtbl->IsPathCacheable)(
                     v18,
                     v15,
                     &v19,
                     v20) >= 0;
      *((_DWORD *)this + 17) = v4;
      goto LABEL_19;
    }
    if ( *((_DWORD *)this + 11) )
    {
      CscCacheObject = CQueryCscPropertyInfoTask::_GetConnectionInfo(
                         v8,
                         v17,
                         (enum tagOFFLINEFILES_CONNECT_STATE *)this + 9,
                         (enum tagOFFLINEFILES_OFFLINE_REASON *)this + 10);
      if ( CscCacheObject < 0 )
      {
LABEL_17:
        ((void (__fastcall *)(struct IOfflineFilesItem *))v17->lpVtbl->Release)(v17);
LABEL_19:
        ((void (__fastcall *)(struct IOfflineFilesCache *))v18->lpVtbl->Release)(v18);
        return (unsigned int)CscCacheObject;
      }
      v10 = v18;
      *((_DWORD *)this + 15) = 0;
      *((_DWORD *)this + 16) = 0;
      CscCacheObject = CQueryCscPropertyInfoTask::_IsSettingEnabled(v9, v10, L"BackgroundSyncEnabled", (int *)this + 15);
      if ( CscCacheObject >= 0 && *((_DWORD *)this + 15) )
        CscCacheObject = CQueryCscPropertyInfoTask::_IsSettingEnabled(
                           v8,
                           v10,
                           L"BackgroundSyncEnabledForForcedOffline",
                           (int *)this + 16);
    }
    if ( CscCacheObject >= 0 )
    {
      CscCacheObject = CQueryCscPropertyInfoTask::_IsItemTransparentlyCached(v8, v17, (int *)this + 8);
      if ( CscCacheObject >= 0 )
      {
        CscCacheObject = CQueryCscPropertyInfoTask::_IsItemSparse(v11, v17, (int *)this + 6);
        if ( CscCacheObject >= 0 )
        {
          CscCacheObject = CQueryCscPropertyInfoTask::_IsItemPinned(v12, v17, (int *)this + 7, (int *)this + 13);
          if ( CscCacheObject >= 0 )
          {
            CscCacheObject = CQueryCscPropertyInfoTask::_IsItemGhosted(v13, v17, (int *)this + 12);
            if ( CscCacheObject >= 0 )
              CscCacheObject = CQueryCscPropertyInfoTask::_IsItemAutoCached(v14, v17, (int *)this + 14);
          }
        }
      }
    }
    goto LABEL_17;
  }
  return (unsigned int)CscCacheObject;
}
