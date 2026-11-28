/*
 * XREFs of ?GetState@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802830D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1801C7E5C (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?CanTheDriveBeCleanedUp@@YA_NPEAVCDriveProps@@@Z @ 0x180281CE4 (-CanTheDriveBeCleanedUp@@YA_NPEAVCDriveProps@@@Z.c)
 *     ?CreateDriveProps@@YAJPEAUIShellItemArray@@PEAPEAVCDriveProps@@@Z @ 0x18028201C (-CreateDriveProps@@YAJPEAUIShellItemArray@@PEAPEAVCDriveProps@@@Z.c)
 *     ?Release@CDriveProps@@QEAAKXZ @ 0x1802838C0 (-Release@CDriveProps@@QEAAKXZ.c)
 */

__int64 __fastcall CDrivesCleanUpCommand::GetState(
        CDrivesCleanUpCommand *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  int EstimatedCount; // edi
  int v8; // eax
  CDriveProps *v9; // rbx
  struct CDriveProps *v11; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v12; // [rsp+28h] [rbp-30h] BYREF

  EstimatedCount = 0;
  *a4 = 1;
  v12 = 0;
  if ( a2 )
  {
    EstimatedCount = IShellItemArray_GetEstimatedCount(a2, &v12);
    if ( EstimatedCount >= 0 )
    {
      if ( v12 )
      {
        if ( a3 )
        {
          v11 = 0LL;
          v8 = CreateDriveProps(a2, &v11);
          v9 = v11;
          EstimatedCount = v8;
          if ( v8 >= 0 && CanTheDriveBeCleanedUp(v11) )
            *a4 = 0;
          if ( v9 )
            CDriveProps::Release(v9);
        }
        else
        {
          return (unsigned int)-2147483638;
        }
      }
    }
  }
  return (unsigned int)EstimatedCount;
}
