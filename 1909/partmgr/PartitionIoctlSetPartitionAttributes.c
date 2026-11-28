/*
 * XREFs of PartitionIoctlSetPartitionAttributes @ 0x1C001E364
 * Callers:
 *     ?PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C00029A0 (-PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002C84 (PmGetDriveLayoutEx.c)
 *     PmSetPartitionAttributesMbr @ 0x1C000D000 (PmSetPartitionAttributesMbr.c)
 *     PmSetPartitionInformationEx @ 0x1C001E318 (PmSetPartitionInformationEx.c)
 */

__int64 __fastcall PartitionIoctlSetPartitionAttributes(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v3; // rsi
  int DriveLayout; // ebx
  unsigned int v5; // r8d
  int v6; // ecx
  __int128 v7; // xmm0
  DWORD64 v8; // rax
  GUID v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  int v15; // eax
  struct _SET_PARTITION_INFORMATION_EX v17; // [rsp+30h] [rbp-88h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  *((_DWORD *)&v17.PartitionStyle + 1) = 0;
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL) < 0x18u )
    return (unsigned int)-1073741820;
  v3 = *(_QWORD *)(a2 + 24);
  if ( *(_DWORD *)v3 != 24 || *(_BYTE *)(v3 + 5) || *(_BYTE *)(v3 + 6) || *(_BYTE *)(v3 + 7) )
    return (unsigned int)-1073741811;
  KeWaitForSingleObject((PVOID)(*(_QWORD *)(v2 + 24) + 56LL), Executive, 0, 0, 0LL);
  DriveLayout = PmGetDriveLayoutEx(*(struct _DEVICE_EXTENSION **)(v2 + 24), 0LL);
  if ( DriveLayout >= 0 )
  {
    v6 = *(_DWORD *)(v2 + 168);
    if ( v6 )
    {
      if ( v6 != 1 )
      {
        DriveLayout = -1073741808;
        goto LABEL_11;
      }
      v7 = *(_OWORD *)(v2 + 200);
      v8 = *(_QWORD *)(v3 + 8);
      v9 = *(GUID *)(v2 + 216);
      v17.PartitionStyle = PARTITION_STYLE_GPT;
      *(_OWORD *)&v17.Mbr.PartitionType = v7;
      v10 = *(_OWORD *)(v2 + 232);
      v17.Gpt.PartitionId = v9;
      v11 = *(_OWORD *)(v2 + 248);
      *(_QWORD *)v17.Gpt.Name = *((_QWORD *)&v10 + 1);
      v17.Gpt.Attributes = v8;
      v12 = *(_OWORD *)(v2 + 264);
      *(_OWORD *)&v17.Gpt.Name[4] = v11;
      v13 = *(_OWORD *)(v2 + 280);
      *(_OWORD *)&v17.Gpt.Name[12] = v12;
      v14 = *(_OWORD *)(v2 + 296);
      *(_OWORD *)&v17.Gpt.Name[20] = v13;
      *(_OWORD *)&v17.Gpt.Name[28] = v14;
      v15 = PmSetPartitionInformationEx(v2, &v17);
    }
    else
    {
      v15 = PmSetPartitionAttributesMbr(*(_QWORD *)(v2 + 24), *(_QWORD *)(v3 + 8), v5);
    }
    DriveLayout = v15;
  }
LABEL_11:
  KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v2 + 24) + 56LL), 0);
  return (unsigned int)DriveLayout;
}
