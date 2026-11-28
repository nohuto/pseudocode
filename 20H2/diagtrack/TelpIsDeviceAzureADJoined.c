/*
 * XREFs of TelpIsDeviceAzureADJoined @ 0x180246CC0
 * Callers:
 *     TelIsOsInProcessorMode @ 0x1802471F4 (TelIsOsInProcessorMode.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_DSREG_JOIN_INFO@@$$A6AXPEAU1@@Z$1?NetFreeAadJoinInformation@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180246B74 (--1-$unique_storage@U-$resource_policy@PEAU_DSREG_JOIN_INFO@@$$A6AXPEAU1@@Z$1-NetFreeAadJoinInfo.c)
 */

__int64 __fastcall TelpIsDeviceAzureADJoined(char *a1)
{
  int AadJoinInformation; // ebx
  char v3; // al
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _DWORD *v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0LL;
  AadJoinInformation = NetGetAadJoinInformation(0LL, &v6);
  v3 = 1;
  if ( AadJoinInformation == 1 || AadJoinInformation == -2147024769 )
  {
    *a1 = 0;
    AadJoinInformation = 0;
  }
  else
  {
    if ( AadJoinInformation < 0 || !v6 || *v6 != 1 )
      v3 = 0;
    *a1 = v3;
    if ( AadJoinInformation < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAD,
        (__int64)"onecore\\base\\telemetry\\permission\\product\\telemetrypermission.cpp",
        (const char *)(unsigned int)AadJoinInformation);
  }
  wil::details::unique_storage<wil::details::resource_policy<_DSREG_JOIN_INFO *,void (_DSREG_JOIN_INFO *),&void NetFreeAadJoinInformation(_DSREG_JOIN_INFO *),wistd::integral_constant<unsigned __int64,0>,_DSREG_JOIN_INFO *,_DSREG_JOIN_INFO *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_DSREG_JOIN_INFO *,void (_DSREG_JOIN_INFO *),&void NetFreeAadJoinInformation(_DSREG_JOIN_INFO *),wistd::integral_constant<unsigned __int64,0>,_DSREG_JOIN_INFO *,_DSREG_JOIN_INFO *,0,std::nullptr_t>>(&v6);
  return (unsigned int)AadJoinInformation;
}
