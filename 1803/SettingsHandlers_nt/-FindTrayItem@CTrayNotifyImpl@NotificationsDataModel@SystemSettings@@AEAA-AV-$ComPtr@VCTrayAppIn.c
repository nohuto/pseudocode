/*
 * XREFs of ?FindTrayItem@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAA?AV?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@PEAUtagNOTIFYITEM@@@Z @ 0x1800F0FEC
 * Callers:
 *     ?_OnNotifyItemAdded@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAAJPEAUtagNOTIFYITEM@@@Z @ 0x1800F32B0 (-_OnNotifyItemAdded@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAAJPEAUtagNOTIFYITE.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800F0744 (--4-$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@AEB.c)
 *     ?GetAt@?$CTSimpleFixedArray@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@@@@@QEBAJ_KAEAV?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@@Z @ 0x1800F1094 (-GetAt@-$CTSimpleFixedArray@V-$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@.c)
 *     ?IsEqual@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAA_NPEBUtagNOTIFYITEM@@@Z @ 0x1800F7190 (-IsEqual@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAA_NPEBUtagNOTIFYITEM@@@Z.c)
 */

__int64 *__fastcall SystemSettings::NotificationsDataModel::CTrayNotifyImpl::FindTrayItem(
        __int64 a1,
        __int64 *a2,
        const struct tagNOTIFYITEM *a3)
{
  unsigned int v3; // esi
  __int64 v7; // rax
  int v8; // eax
  SystemSettings::NotificationsDataModel::CTrayAppInfo *v9; // rbx
  SystemSettings::NotificationsDataModel::CTrayAppInfo *v11; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  v3 = 0;
  if ( *(_QWORD *)(a1 + 48) )
  {
    v7 = 0LL;
    do
    {
      v11 = 0LL;
      v8 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::CTrayAppInfo>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::CTrayAppInfo>>>::GetAt(
             a1 + 40,
             v7,
             &v11);
      v9 = v11;
      if ( v8 >= 0 && SystemSettings::NotificationsDataModel::CTrayAppInfo::IsEqual(v11, a3) )
        Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::CTrayAppInfo>::operator=(a2, &v11);
      if ( v9 )
        (*(void (__fastcall **)(SystemSettings::NotificationsDataModel::CTrayAppInfo *))(*(_QWORD *)v9 + 16LL))(v9);
      v7 = ++v3;
    }
    while ( (unsigned __int64)v3 < *(_QWORD *)(a1 + 48) );
  }
  return a2;
}
