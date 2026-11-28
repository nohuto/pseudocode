/*
 * XREFs of ?WantAutorunUI@CMountPoint@@SAXPEBG@Z @ 0x18041CDBC
 * Callers:
 *     SHNetConnectionDialog @ 0x180248370 (SHNetConnectionDialog.c)
 *     SHELL32_CMountPoint_WantAutorunUI @ 0x1802741E0 (SHELL32_CMountPoint_WantAutorunUI.c)
 * Callees:
 *     <none>
 */

void __fastcall CMountPoint::WantAutorunUI(const unsigned __int16 *a1)
{
  unsigned int DriveNumberW; // eax

  DriveNumberW = PathGetDriveNumberW(a1);
  *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(DriveNumberW) + 1320) = 1 << DriveNumberW;
}
