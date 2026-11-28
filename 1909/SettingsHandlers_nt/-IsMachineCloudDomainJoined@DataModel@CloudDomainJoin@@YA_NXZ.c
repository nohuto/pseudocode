/*
 * XREFs of ?IsMachineCloudDomainJoined@DataModel@CloudDomainJoin@@YA_NXZ @ 0x1801BD9D8
 * Callers:
 *     ?get_IsEnabled@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801BDB30 (-get_IsEnabled@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CloudDomainJoin::DataModel::IsMachineCloudDomainJoined(CloudDomainJoin::DataModel *this)
{
  DWORD JoinInformation; // eax
  int IsDeviceJoined; // eax
  int v3; // ecx
  int v5; // [rsp+30h] [rbp+8h] BYREF
  int v6; // [rsp+38h] [rbp+10h] BYREF
  LPVOID Buffer; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0;
  Buffer = 0LL;
  v6 = 0;
  JoinInformation = NetGetJoinInformation(0LL, (LPWSTR *)&Buffer, (PNETSETUP_JOIN_STATUS)&v6);
  if ( !JoinInformation || JoinInformation == 50 )
  {
    if ( v6 != 3 )
    {
      IsDeviceJoined = DsrIsDeviceJoined(&v5, 0LL);
      v3 = v5;
      if ( IsDeviceJoined < 0 )
        v3 = 0;
      v5 = v3;
    }
    NetApiBufferFree(Buffer);
  }
  return v5 != 0;
}
