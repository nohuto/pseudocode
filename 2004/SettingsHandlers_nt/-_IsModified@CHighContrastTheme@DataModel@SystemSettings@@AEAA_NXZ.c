/*
 * XREFs of ?_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800645EC
 * Callers:
 *     ?GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180063420 (-GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectabl.c)
 *     ?CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z @ 0x180063CE0 (-CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z.c)
 *     ?SaveOrDiscardChanges@CHighContrastTheme@DataModel@SystemSettings@@QEAAJ_N@Z @ 0x180064210 (-SaveOrDiscardChanges@CHighContrastTheme@DataModel@SystemSettings@@QEAAJ_N@Z.c)
 *     ?_SetHCColor@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEBGK@Z @ 0x180064468 (-_SetHCColor@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEBGK@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall SystemSettings::DataModel::CHighContrastTheme::_IsModified(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rdi
  char v3; // si
  unsigned int v4; // ecx
  RTL_SRWLOCK *v5; // rbx

  v1 = this + 44;
  v3 = 0;
  AcquireSRWLockShared(this + 44);
  v4 = 0;
  v5 = this + 35;
  while ( LODWORD(v5->Ptr) == HIDWORD(v5->Ptr) )
  {
    ++v4;
    ++v5;
    if ( v4 >= 8 )
      goto LABEL_6;
  }
  v3 = 1;
LABEL_6:
  if ( v1 )
    ReleaseSRWLockShared(v1);
  return v3;
}
