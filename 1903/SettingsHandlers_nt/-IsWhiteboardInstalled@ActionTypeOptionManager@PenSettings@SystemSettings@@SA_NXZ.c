/*
 * XREFs of ?IsWhiteboardInstalled@ActionTypeOptionManager@PenSettings@SystemSettings@@SA_NXZ @ 0x18006D7A0
 * Callers:
 *     ?GetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180199280 (-GetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?InitializeCollections@ActionTypeOptionManager@PenSettings@SystemSettings@@CAJXZ @ 0x1801996E4 (-InitializeCollections@ActionTypeOptionManager@PenSettings@SystemSettings@@CAJXZ.c)
 * Callees:
 *     <none>
 */

bool SystemSettings::PenSettings::ActionTypeOptionManager::IsWhiteboardInstalled(void)
{
  bool result; // al
  UINT32 count; // [rsp+50h] [rbp+8h] BYREF
  UINT32 bufferLength; // [rsp+58h] [rbp+10h] BYREF

  bufferLength = 0;
  count = 0;
  if ( FindPackagesByPackageFamily(L"Microsoft.Whiteboard_8wekyb3d8bbwe", 0x10u, &count, 0LL, &bufferLength, 0LL, 0LL) != 122 )
    return 0;
  result = 1;
  if ( count != 1 )
    return 0;
  return result;
}
