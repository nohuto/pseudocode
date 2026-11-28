/*
 * XREFs of sub_1C0041580 @ 0x1C0041580
 * Callers:
 *     sub_1C003ECBC @ 0x1C003ECBC (sub_1C003ECBC.c)
 *     sub_1C003EDCC @ 0x1C003EDCC (sub_1C003EDCC.c)
 *     sub_1C003FBF4 @ 0x1C003FBF4 (sub_1C003FBF4.c)
 *     sub_1C0041150 @ 0x1C0041150 (sub_1C0041150.c)
 *     sub_1C00411E4 @ 0x1C00411E4 (sub_1C00411E4.c)
 *     sub_1C0055140 @ 0x1C0055140 (sub_1C0055140.c)
 * Callees:
 *     sub_1C0005948 @ 0x1C0005948 (sub_1C0005948.c)
 *     sub_1C000EE04 @ 0x1C000EE04 (sub_1C000EE04.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C000F2D0 @ 0x1C000F2D0 (sub_1C000F2D0.c)
 */

__int64 __fastcall sub_1C0041580(PDEVICE_OBJECT DeviceObject, unsigned int a2, int a3, _BYTE *a4)
{
  unsigned __int64 v5; // r13
  char *PoolWithTag; // rax
  unsigned __int16 *v9; // rbx
  __int64 v10; // rax
  _DEVICE_OBJECT *AttachedDeviceReference; // rsi
  _IRP *v12; // rax
  NTSTATUS Status; // edi
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rcx
  int OutputBuffer; // [rsp+20h] [rbp-B8h]
  struct _KEVENT Event; // [rsp+50h] [rbp-88h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-70h] BYREF
  __int128 v22; // [rsp+78h] [rbp-60h] BYREF
  _DWORD v23[2]; // [rsp+88h] [rbp-50h]

  v5 = a2;
  *a4 = 0;
  PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, 0x40uLL, 0x42696350u);
  v9 = (unsigned __int16 *)PoolWithTag;
  if ( PoolWithTag )
  {
    *(_QWORD *)(PoolWithTag + 18) = 0LL;
    *(_QWORD *)(PoolWithTag + 26) = 0LL;
    *(_QWORD *)(PoolWithTag + 34) = 0LL;
    *(_QWORD *)(PoolWithTag + 42) = 0LL;
    *(_QWORD *)(PoolWithTag + 50) = 0LL;
    *(_DWORD *)(PoolWithTag + 58) = 0;
    *((_WORD *)PoolWithTag + 31) = 0;
    *(_DWORD *)PoolWithTag = 1130980673;
    *((_DWORD *)PoolWithTag + 1) = 1297302623;
    *((_DWORD *)PoolWithTag + 2) = 64;
    *((_DWORD *)PoolWithTag + 3) = 4;
    *((_DWORD *)PoolWithTag + 4) = 1048578;
    sub_1C000F2D0((__int64)(PoolWithTag + 20), 0x10uLL, (__int64)&unk_1C0029B58, 0x10uLL);
    v10 = v9[9];
    if ( (unsigned __int16)v10 < 4u )
      v10 = 4LL;
    *(_DWORD *)((char *)v9 + v10 + 20) = 0x40000;
    *(_DWORD *)((char *)v9 + v10 + 24) = a3;
    *(_QWORD *)((char *)v9 + v10 + 28) = 0x40000LL;
    *(_QWORD *)((char *)v9 + v10 + 36) = 262147LL;
    v23[0] = 0;
    v22 = 0LL;
    memset(&Event, 0, sizeof(Event));
    IoStatusBlock = 0LL;
    AttachedDeviceReference = IoGetAttachedDeviceReference(DeviceObject);
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v12 = IoBuildDeviceIoControlRequest(
            0x32C004u,
            AttachedDeviceReference,
            v9,
            0x40u,
            &v22,
            0x14u,
            0,
            &Event,
            &IoStatusBlock);
    if ( v12 )
    {
      Status = IofCallDriver(AttachedDeviceReference, v12);
      if ( Status == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        Status = IoStatusBlock.Status;
      }
    }
    else
    {
      Status = -1073741670;
    }
    ObfDereferenceObject(AttachedDeviceReference);
    if ( Status >= 0 )
    {
      if ( WORD6(v22) == 2 )
      {
        if ( HIWORD(v22) >= ((unsigned int)v5 >> 3) + 1 )
        {
          Status = 0;
          if ( ((unsigned __int8)(1 << (v5 & 7)) & *((_BYTE *)v23 + (v5 >> 3))) != 0 )
            *a4 = 1;
          goto LABEL_13;
        }
        Status = -1073741820;
      }
      else
      {
        Status = -1073741811;
      }
    }
    else if ( Status == -1073741808 )
    {
LABEL_13:
      ExFreePoolWithTag(v9, 0x42696350u);
      return (unsigned int)Status;
    }
    v17 = *((_QWORD *)DeviceObject + 8);
    if ( v17 && *(_DWORD *)v17 == 1114202960 )
    {
      if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
        sub_1C000EE04(*(_QWORD *)(v17 + 864), v14, v15, v16, OutputBuffer);
    }
    else if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    {
      sub_1C0005948(
        *(_QWORD *)(*(_QWORD *)(v17 + 144) + 864LL),
        v14,
        (unsigned __int8)*(_DWORD *)(v17 + 32) >> 5,
        *(_DWORD *)(v17 + 32) & 0x1F,
        OutputBuffer);
    }
    goto LABEL_13;
  }
  return 3221225626LL;
}
