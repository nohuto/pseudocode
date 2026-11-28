/*
 * XREFs of ?IsOS_OS_DOMAINMEMBER@@YAHXZ @ 0x18011F7BC
 * Callers:
 *     ?IsMeetNowDisabledForMachineOrUserConfig@impl@@YA_NXZ @ 0x180049958 (-IsMeetNowDisabledForMachineOrUserConfig@impl@@YA_NXZ.c)
 *     ?get_IsEnabled@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801BDB30 (-get_IsEnabled@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

__int64 IsOS_OS_DOMAINMEMBER(void)
{
  int v0; // eax
  unsigned int v1; // ebx
  _NETSETUP_JOIN_STATUS v2; // ecx
  _NETSETUP_JOIN_STATUS BufferType; // [rsp+30h] [rbp+8h] BYREF
  LPWSTR NameBuffer; // [rsp+38h] [rbp+10h] BYREF

  v0 = `IsOS_OS_DOMAINMEMBER'::`2'::s_bIsDomainMember;
  v1 = 0;
  if ( !`IsOS_OS_DOMAINMEMBER'::`2'::s_bIsDomainMember )
  {
    if ( NetGetJoinInformation(0LL, &NameBuffer, &BufferType) )
    {
      v2 = NetSetupUnknownStatus;
    }
    else
    {
      if ( NameBuffer )
        NetApiBufferFree(NameBuffer);
      v2 = BufferType;
    }
    v0 = (v2 != NetSetupDomainName) + 1;
    `IsOS_OS_DOMAINMEMBER'::`2'::s_bIsDomainMember = v0;
  }
  LOBYTE(v1) = v0 == 1;
  return v1;
}
