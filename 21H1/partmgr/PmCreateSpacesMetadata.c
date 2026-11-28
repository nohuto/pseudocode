/*
 * XREFs of PmCreateSpacesMetadata @ 0x1C001E45C
 * Callers:
 *     PmIoctlCreateSpacesMetadata @ 0x1C001E3D8 (PmIoctlCreateSpacesMetadata.c)
 * Callees:
 *     ?Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@@Z @ 0x1C0004D2C (-Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?ScGetDriveHeaderVersion@@YAEW4_SC_VERSION@@@Z @ 0x1C0004D5C (-ScGetDriveHeaderVersion@@YAEW4_SC_VERSION@@@Z.c)
 *     ??1SC_DRIVE@@UEAA@XZ @ 0x1C0004E5C (--1SC_DRIVE@@UEAA@XZ.c)
 *     ?UpdateControl@SC_DISK@@QEAAJXZ @ 0x1C0004EA4 (-UpdateControl@SC_DISK@@QEAAJXZ.c)
 *     ?CreateMetadata@SC_DRIVE@@QEAAJPEAGPEAVSC_DRIVE_HEADER@@_KE@Z @ 0x1C0005324 (-CreateMetadata@SC_DRIVE@@QEAAJPEAGPEAVSC_DRIVE_HEADER@@_KE@Z.c)
 *     __security_check_cookie @ 0x1C000B890 (__security_check_cookie.c)
 *     ??0PM_DRIVE@@QEAA@XZ @ 0x1C001E598 (--0PM_DRIVE@@QEAA@XZ.c)
 *     ?Flush@PM_DRIVE@@QEAAJXZ @ 0x1C001E5C8 (-Flush@PM_DRIVE@@QEAAJXZ.c)
 */

__int64 __fastcall PmCreateSpacesMetadata(struct _DEVICE_EXTENSION *a1, __int64 a2)
{
  bool v4; // cf
  int Metadata; // ebx
  unsigned __int8 DriveHeaderVersion; // al
  __int128 v7; // xmm0
  __int16 v8; // cx
  __int128 v9; // xmm1
  __int64 v10; // rax
  __int128 v11; // xmm0
  __int64 v12; // rax
  _WORD v14[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v15; // [rsp+3Ch] [rbp-CCh]
  __int128 v16; // [rsp+4Ch] [rbp-BCh]
  __int16 v17; // [rsp+5Ch] [rbp-ACh]
  __int16 v18; // [rsp+5Eh] [rbp-AAh]
  __int128 v19; // [rsp+60h] [rbp-A8h]
  __int64 v20; // [rsp+70h] [rbp-98h]
  __int64 v21; // [rsp+78h] [rbp-90h]
  _QWORD v22[66]; // [rsp+88h] [rbp-80h] BYREF

  PM_DRIVE::PM_DRIVE((PM_DRIVE *)v22);
  v4 = *(_DWORD *)(a2 + 4) < 0x1Au;
  v14[1] = 0;
  v18 = 0;
  if ( v4 )
  {
    Metadata = PM_DRIVE::Initialize((PM_DRIVE *)v22, a1);
    if ( Metadata >= 0 )
    {
      DriveHeaderVersion = ScGetDriveHeaderVersion(*(_DWORD *)(a2 + 4));
      v7 = *(_OWORD *)(a2 + 520);
      v8 = DriveHeaderVersion;
      v9 = *(_OWORD *)(a2 + 536);
      v17 = *(_WORD *)(a2 + 552);
      v10 = *(_QWORD *)(a2 + 592);
      v15 = v7;
      v20 = v10;
      v11 = *(_OWORD *)(a2 + 572);
      v12 = *(_QWORD *)(a2 + 600);
      v14[0] = v8;
      v19 = v11;
      v21 = v12;
      v16 = v9;
      Metadata = SC_DRIVE::CreateMetadata((SC_DRIVE *)v22, (unsigned __int16 *)(a2 + 8), (struct SC_DRIVE_HEADER *)v14);
      if ( Metadata >= 0 )
      {
        Metadata = SC_DISK::UpdateControl((SC_DISK *)v22);
        if ( Metadata >= 0 )
          Metadata = PM_DRIVE::Flush((PM_DRIVE *)v22);
      }
    }
  }
  else
  {
    Metadata = -1058602987;
  }
  v22[0] = &PM_DRIVE::`vftable';
  SC_DRIVE::~SC_DRIVE((SC_DRIVE *)v22);
  return (unsigned int)Metadata;
}
