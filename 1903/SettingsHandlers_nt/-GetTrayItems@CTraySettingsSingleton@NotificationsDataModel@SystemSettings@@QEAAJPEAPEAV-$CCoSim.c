/*
 * XREFs of ?GetTrayItems@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAPEAV?$CCoSimpleArray@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@@@@@@Z @ 0x18011A988
 * Callers:
 *     ?EnumerateTrayItems@CTrayIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x18011A694 (-EnumerateTrayItems@CTrayIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 *     ?HandleNotification@CTrayIconListHelper@NotificationsDataModel@SystemSettings@@UEAAXH@Z @ 0x18011AC00 (-HandleNotification@CTrayIconListHelper@NotificationsDataModel@SystemSettings@@UEAAXH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::CTraySettingsSingleton::GetTrayItems(__int64 a1, _QWORD *a2)
{
  signed __int32 v2; // eax
  signed __int32 v3; // ett

  _m_prefetchw(&qword_180367D94);
  v2 = qword_180367D94;
  do
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange((volatile signed __int32 *)&qword_180367D94, v2, v2);
  }
  while ( v3 != v2 );
  if ( !v2 )
    return 2147947423LL;
  *a2 = qword_180367D88 + 40;
  return 0LL;
}
