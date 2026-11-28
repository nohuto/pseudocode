/*
 * XREFs of ?WantAutorunUI@CMountPoint@@SAXPEBG@Z @ 0x18041AD5C
 * Callers:
 *     SHNetConnectionDialog @ 0x18024E000 (SHNetConnectionDialog.c)
 *     SHELL32_CMountPoint_WantAutorunUI @ 0x18027A760 (SHELL32_CMountPoint_WantAutorunUI.c)
 * Callees:
 *     <none>
 */

void __fastcall CMountPoint::WantAutorunUI(const unsigned __int16 *a1)
{
  unsigned int DriveNumberW; // eax

  DriveNumberW = PathGetDriveNumberW(a1);
  *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(DriveNumberW) + 1320) = 1 << DriveNumberW;
}
