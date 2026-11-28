/*
 * XREFs of ?Invoke@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180283710
 * Callers:
 *     <none>
 * Callees:
 *     LaunchDiskCleanup @ 0x180213894 (LaunchDiskCleanup.c)
 *     ?CreateDriveProps@@YAJPEAUIShellItemArray@@PEAPEAVCDriveProps@@@Z @ 0x18028201C (-CreateDriveProps@@YAJPEAUIShellItemArray@@PEAPEAVCDriveProps@@@Z.c)
 *     ?Release@CDriveProps@@QEAAKXZ @ 0x1802838C0 (-Release@CDriveProps@@QEAAKXZ.c)
 */

__int64 __fastcall CDrivesCleanUpCommand::Invoke(
        CDrivesCleanUpCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  unsigned int v3; // edi
  int v4; // eax
  CDriveProps *v5; // rbx
  int DriveNumberW; // eax
  __int64 v7; // rcx
  CDriveProps *v9; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    v9 = 0LL;
    v4 = CreateDriveProps(a2, &v9);
    v5 = v9;
    v3 = v4;
    if ( v4 >= 0 )
    {
      DriveNumberW = PathGetDriveNumberW(*((LPCWSTR *)v9 + 1));
      LaunchDiskCleanup(v7, DriveNumberW, 0);
    }
    if ( v5 )
      CDriveProps::Release(v5);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v3;
}
