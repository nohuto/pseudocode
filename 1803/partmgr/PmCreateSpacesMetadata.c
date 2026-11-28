/*
 * XREFs of PmCreateSpacesMetadata @ 0x1C001CC7C
 * Callers:
 *     PmIoctlCreateSpacesMetadata @ 0x1C001CE88 (PmIoctlCreateSpacesMetadata.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0001064 (PmGetDriveLayoutEx.c)
 *     ?FindProtectivePartition@SC_DISK_LAYOUT@@QEAAKXZ @ 0x1C0004C34 (-FindProtectivePartition@SC_DISK_LAYOUT@@QEAAKXZ.c)
 *     ?NumberOfPartitions@SC_DISK_LAYOUT@@QEAAKXZ @ 0x1C0004C88 (-NumberOfPartitions@SC_DISK_LAYOUT@@QEAAKXZ.c)
 *     ?FindLargestFreeRun@SC_DISK@@QEAA_KPEAVSC_DISK_LAYOUT@@PEA_K@Z @ 0x1C00057B4 (-FindLargestFreeRun@SC_DISK@@QEAA_KPEAVSC_DISK_LAYOUT@@PEA_K@Z.c)
 *     ?WriteHeader@SC_DRIVE@@QEAAJPEAVSC_DRIVE_HEADER@@@Z @ 0x1C0005F08 (-WriteHeader@SC_DRIVE@@QEAAJPEAVSC_DRIVE_HEADER@@@Z.c)
 *     ??1SC_DRIVE@@UEAA@XZ @ 0x1C0006004 (--1SC_DRIVE@@UEAA@XZ.c)
 *     ??0SC_DRIVE@@QEAA@XZ @ 0x1C000604C (--0SC_DRIVE@@QEAA@XZ.c)
 *     ?Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SPACES_METADATA@@@Z @ 0x1C0006150 (-Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SPACES_METADATA@@@Z.c)
 *     ?ScGetDriveHeaderVersion@@YAEW4_SC_VERSION@@@Z @ 0x1C00064A8 (-ScGetDriveHeaderVersion@@YAEW4_SC_VERSION@@@Z.c)
 *     __security_check_cookie @ 0x1C0009FA0 (__security_check_cookie.c)
 *     memset @ 0x1C000A640 (memset.c)
 *     PmSetDriveLayoutEx @ 0x1C001C178 (PmSetDriveLayoutEx.c)
 *     ?ZeroMetadata@PM_DRIVE@@QEAAJXZ @ 0x1C001C4EC (-ZeroMetadata@PM_DRIVE@@QEAAJXZ.c)
 *     ?PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C001C5B0 (-PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PrepareProtectivePartitionGpt@PM_DRIVE@@AEAAJPEAGPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C001C880 (-PrepareProtectivePartitionGpt@PM_DRIVE@@AEAAJPEAGPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?Flush@PM_DRIVE@@QEAAJXZ @ 0x1C001C9C8 (-Flush@PM_DRIVE@@QEAAJXZ.c)
 *     ?PrepareProtectivePartitionMbr@PM_DRIVE@@AEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C00257CC (-PrepareProtectivePartitionMbr@PM_DRIVE@@AEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 */

__int64 __fastcall PmCreateSpacesMetadata(struct _DEVICE_EXTENSION *a1, struct _DISK_SPACES_METADATA *a2)
{
  int DriveLayout; // ebx
  SC_DISK_LAYOUT *v5; // rdi
  unsigned __int8 DriveHeaderVersion; // al
  __int128 v7; // xmm0
  __int16 v8; // cx
  __int128 v9; // xmm1
  __int64 v10; // rax
  __int128 v11; // xmm0
  __int64 v12; // rax
  int v13; // eax
  PVOID P[2]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v16[10]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v17[41]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v18; // [rsp+1C8h] [rbp+C8h] BYREF
  __int64 v20; // [rsp+238h] [rbp+138h]

  SC_DRIVE::SC_DRIVE((SC_DRIVE *)v17);
  v20 = 0LL;
  v17[0] = &PM_DRIVE::`vftable';
  memset(v16, 0, 0x48uLL);
  P[0] = 0LL;
  if ( *((_DWORD *)a2 + 1) >= 0x15u )
  {
    DriveLayout = -1058602987;
    goto LABEL_19;
  }
  DriveLayout = PM_DRIVE::Initialize((PM_DRIVE *)v17, a1, a2);
  if ( DriveLayout >= 0 )
  {
    DriveLayout = PmGetDriveLayoutEx((KSPIN_LOCK *)a1, P);
    if ( DriveLayout >= 0 )
    {
      v5 = (SC_DISK_LAYOUT *)P[0];
      if ( (unsigned int)SC_DISK_LAYOUT::NumberOfPartitions((SC_DISK_LAYOUT *)P[0]) )
      {
        if ( (unsigned int)SC_DISK_LAYOUT::FindProtectivePartition(v5) != -1 )
        {
          DriveLayout = -1073741771;
          goto LABEL_17;
        }
        goto LABEL_7;
      }
      DriveLayout = PM_DRIVE::PrepareDriveLayoutExGpt((PM_DRIVE *)v17, (struct _DRIVE_LAYOUT_INFORMATION_EX **)P);
      if ( DriveLayout >= 0 )
      {
        v5 = (SC_DISK_LAYOUT *)P[0];
LABEL_7:
        if ( SC_DISK::FindLargestFreeRun((SC_DISK *)v17, v5, &v18) )
        {
          DriveLayout = PM_DRIVE::ZeroMetadata((PM_DRIVE *)v17);
          if ( DriveLayout >= 0 )
          {
            DriveHeaderVersion = ScGetDriveHeaderVersion(*((_DWORD *)a2 + 1));
            v7 = *(_OWORD *)((char *)a2 + 520);
            v8 = DriveHeaderVersion;
            v9 = *(_OWORD *)((char *)a2 + 536);
            WORD2(v16[4]) = *((_WORD *)a2 + 276);
            v10 = *((_QWORD *)a2 + 74);
            *(_OWORD *)((char *)v16 + 4) = v7;
            v16[7] = v10;
            v11 = *(_OWORD *)((char *)a2 + 572);
            v12 = *((_QWORD *)a2 + 75);
            LOWORD(v16[0]) = v8;
            *(_OWORD *)&v16[5] = v11;
            v16[8] = v12;
            *(_OWORD *)((char *)&v16[2] + 4) = v9;
            DriveLayout = SC_DRIVE::WriteHeader((SC_DRIVE *)v17, (struct SC_DRIVE_HEADER *)v16);
            if ( DriveLayout >= 0 )
            {
              DriveLayout = 0;
              if ( *(_DWORD *)v5 )
              {
                if ( *(_DWORD *)v5 != 1 )
                {
LABEL_14:
                  if ( DriveLayout >= 0 )
                  {
                    DriveLayout = PmSetDriveLayoutEx(a1, v5);
                    if ( DriveLayout >= 0 )
                      DriveLayout = PM_DRIVE::Flush((PM_DRIVE *)v17);
                  }
                  goto LABEL_17;
                }
                v13 = PM_DRIVE::PrepareProtectivePartitionGpt(
                        (PM_DRIVE *)v17,
                        (unsigned __int16 *)a2 + 4,
                        (struct _DRIVE_LAYOUT_INFORMATION_EX **)P);
                v5 = (SC_DISK_LAYOUT *)P[0];
              }
              else
              {
                v13 = PM_DRIVE::PrepareProtectivePartitionMbr(
                        (PM_DRIVE *)v17,
                        (struct _DRIVE_LAYOUT_INFORMATION_EX **)P);
              }
              DriveLayout = v13;
              goto LABEL_14;
            }
          }
        }
        else
        {
          DriveLayout = -1070071789;
        }
LABEL_17:
        if ( v5 )
          ExFreePoolWithTag(v5, 0);
        goto LABEL_19;
      }
    }
    v5 = (SC_DISK_LAYOUT *)P[0];
    goto LABEL_17;
  }
LABEL_19:
  v17[0] = &PM_DRIVE::`vftable';
  SC_DRIVE::~SC_DRIVE((SC_DRIVE *)v17);
  return (unsigned int)DriveLayout;
}
