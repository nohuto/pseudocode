/*
 * XREFs of ??$FindResourceTagFromEnum@W4PenClickOverride@@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@PenSettings@SystemSettings@@YAPEBGW4PenClickOverride@@PEBV?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@@Z @ 0x180196C44
 * Callers:
 *     ?GetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180199280 (-GetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::PenSettings::FindResourceTagFromEnum<enum PenClickOverride,SystemSettings::PenSettings::PenActionTypeResourceMapping_>(
        int a1,
        __int64 *a2)
{
  __int64 v2; // rax
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // r8

  v2 = *a2;
  v3 = a2[1];
  v4 = 0LL;
  v5 = (v3 - v2) >> 4;
  if ( (int)v5 <= 0 )
    return 0LL;
  while ( *(_DWORD *)v2 != a1 )
  {
    ++v4;
    v2 += 16LL;
    if ( v4 >= (int)v5 )
      return 0LL;
  }
  return *(_QWORD *)(v2 + 8);
}
