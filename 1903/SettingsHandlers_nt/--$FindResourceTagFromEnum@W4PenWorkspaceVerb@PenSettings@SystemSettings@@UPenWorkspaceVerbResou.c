/*
 * XREFs of ??$FindResourceTagFromEnum@W4PenWorkspaceVerb@PenSettings@SystemSettings@@UPenWorkspaceVerbResourceMapping_@23@@PenSettings@SystemSettings@@YAPEBGW4PenWorkspaceVerb@01@PEBUPenWorkspaceVerbResourceMapping_@01@I@Z @ 0x180196C7C
 * Callers:
 *     ?GetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801993F0 (-GetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::PenSettings::FindResourceTagFromEnum<enum SystemSettings::PenSettings::PenWorkspaceVerb,SystemSettings::PenSettings::PenWorkspaceVerbResourceMapping_>(
        int a1)
{
  int v1; // edx
  _QWORD *i; // rax

  v1 = 0;
  for ( i = &unk_18035C700; *(_DWORD *)i != a1; i += 2 )
  {
    if ( (unsigned int)++v1 >= 4 )
      return 0LL;
  }
  return i[1];
}
