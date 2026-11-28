/*
 * XREFs of sub_1C0049440 @ 0x1C0049440
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000466C @ 0x1C000466C (sub_1C000466C.c)
 *     sub_1C0004780 @ 0x1C0004780 (sub_1C0004780.c)
 *     sub_1C0005CB8 @ 0x1C0005CB8 (sub_1C0005CB8.c)
 *     sub_1C000BE0C @ 0x1C000BE0C (sub_1C000BE0C.c)
 *     sub_1C000BF0C @ 0x1C000BF0C (sub_1C000BF0C.c)
 *     sub_1C000BF48 @ 0x1C000BF48 (sub_1C000BF48.c)
 *     sub_1C000C22C @ 0x1C000C22C (sub_1C000C22C.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C001D2E0 @ 0x1C001D2E0 (sub_1C001D2E0.c)
 *     sub_1C00257D8 @ 0x1C00257D8 (sub_1C00257D8.c)
 *     sub_1C003EE48 @ 0x1C003EE48 (sub_1C003EE48.c)
 *     sub_1C003FBF4 @ 0x1C003FBF4 (sub_1C003FBF4.c)
 *     sub_1C0045690 @ 0x1C0045690 (sub_1C0045690.c)
 *     sub_1C0046900 @ 0x1C0046900 (sub_1C0046900.c)
 *     sub_1C004A4DC @ 0x1C004A4DC (sub_1C004A4DC.c)
 *     sub_1C004A598 @ 0x1C004A598 (sub_1C004A598.c)
 *     sub_1C004A6D8 @ 0x1C004A6D8 (sub_1C004A6D8.c)
 *     ArbInitializeOsInaccessibleRange @ 0x1C004B1B8 (ArbInitializeOsInaccessibleRange.c)
 *     sub_1C004B2E0 @ 0x1C004B2E0 (sub_1C004B2E0.c)
 *     sub_1C004B3AC @ 0x1C004B3AC (sub_1C004B3AC.c)
 *     sub_1C004B470 @ 0x1C004B470 (sub_1C004B470.c)
 *     sub_1C004D3C4 @ 0x1C004D3C4 (sub_1C004D3C4.c)
 *     sub_1C0053860 @ 0x1C0053860 (sub_1C0053860.c)
 *     sub_1C00548E4 @ 0x1C00548E4 (sub_1C00548E4.c)
 *     sub_1C0055140 @ 0x1C0055140 (sub_1C0055140.c)
 *     sub_1C005FFCC @ 0x1C005FFCC (sub_1C005FFCC.c)
 */

__int64 __fastcall sub_1C0049440(struct _DRIVER_OBJECT *a1, _DEVICE_OBJECT *a2)
{
  struct _IO_WORKITEM *WorkItem; // r15
  int v4; // edi
  __int64 v5; // rbx
  signed __int32 v6; // r12d
  int v7; // edx
  PDEVICE_OBJECT v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  bool v11; // zf
  _DWORD *v12; // rdi
  __int64 v13; // r14
  __int64 v14; // rdx
  __int64 v15; // rax
  int v16; // edx
  int v17; // r8d
  int v18; // r9d
  int v19; // edi
  __int64 v21; // rdx
  __int64 v22; // r8
  int Default; // eax
  _DEVICE_OBJECT *v24; // rcx
  char **v25; // rcx
  _QWORD *v26; // rcx
  __int64 v27; // rax
  void (__fastcall *v28)(_QWORD, char *); // rax
  int v29; // eax
  int v30; // edx
  int DeviceCharacteristics; // [rsp+20h] [rbp-A9h]
  char v32; // [rsp+40h] [rbp-89h] BYREF
  _BYTE v33[7]; // [rsp+41h] [rbp-88h] BYREF
  PDEVICE_OBJECT SourceDevice; // [rsp+48h] [rbp-81h] BYREF
  unsigned int v35; // [rsp+50h] [rbp-79h] BYREF
  __int64 v36; // [rsp+58h] [rbp-71h] BYREF
  HANDLE DeviceRegKey; // [rsp+60h] [rbp-69h] BYREF
  __int16 v38; // [rsp+68h] [rbp-61h] BYREF
  int v39; // [rsp+6Ah] [rbp-5Fh]
  __int16 v40; // [rsp+6Eh] [rbp-5Bh]
  void *v41; // [rsp+70h] [rbp-59h]
  int v42; // [rsp+78h] [rbp-51h]
  int v43; // [rsp+7Ch] [rbp-4Dh]
  __int64 v44; // [rsp+80h] [rbp-49h]
  __int64 v45; // [rsp+88h] [rbp-41h]
  __int128 v46; // [rsp+90h] [rbp-39h]
  __int128 v47; // [rsp+A0h] [rbp-29h]
  __int128 v48; // [rsp+B0h] [rbp-19h] BYREF
  __int128 v49; // [rsp+C0h] [rbp-9h]
  char Dest[16]; // [rsp+D0h] [rbp+7h] BYREF

  v33[0] = 0;
  DeviceRegKey = 0LL;
  v39 = 0;
  v40 = 0;
  v43 = 0;
  v36 = 0LL;
  v46 = 0LL;
  v35 = 0;
  WorkItem = 0LL;
  v47 = 0LL;
  SourceDevice = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  *(_OWORD *)Dest = 0LL;
  v4 = IoCreateDevice(a1, 0x4F0u, 0LL, 0x2Au, 0, 0, &SourceDevice);
  if ( v4 >= 0 )
  {
    WorkItem = IoAllocateWorkItem(SourceDevice);
    if ( WorkItem )
    {
      v5 = *((_QWORD *)SourceDevice + 8);
      sub_1C000FAC0((__m128 *)v5, 0, 0x4F0uLL);
      *(_QWORD *)(v5 + 64) = WorkItem;
      *(_DWORD *)v5 = 1114202960;
      *(_QWORD *)(v5 + 264) = SourceDevice;
      *(_QWORD *)(v5 + 280) = a2;
      *(_DWORD *)(v5 + 356) = 1;
      *(_DWORD *)(v5 + 624) = 12;
      KeInitializeEvent((PRKEVENT)(v5 + 168), SynchronizationEvent, 1u);
      KeInitializeEvent((PRKEVENT)(v5 + 192), SynchronizationEvent, 1u);
      KeInitializeSpinLock((PKSPIN_LOCK)(v5 + 560));
      KeInitializeSpinLock((PKSPIN_LOCK)(v5 + 568));
      KeInitializeSpinLock((PKSPIN_LOCK)(v5 + 576));
      KeInitializeSpinLock((PKSPIN_LOCK)(v5 + 584));
      KeInitializeEvent((PRKEVENT)(v5 + 600), NotificationEvent, 0);
      IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 32), 0x42696350u, 0, 0, 0x20u);
      *(_QWORD *)(v5 + 536) = v5 + 528;
      *(_QWORD *)(v5 + 528) = v5 + 528;
      *(_QWORD *)(v5 + 552) = v5 + 544;
      *(_QWORD *)(v5 + 544) = v5 + 544;
      Dest[0] = 0;
      *(_QWORD *)&v49 = 0LL;
      BYTE8(v49) = 0;
      *(_QWORD *)&v48 = 48LL;
      HIDWORD(v49) = 16;
      *((_QWORD *)&v48 + 1) = 0xC800001000LL;
      v6 = _InterlockedExchangeAdd(&dword_1C0035BB8, 1u);
      sub_1C000BE0C(Dest, 16LL, "FDO %x - PNP", v6 + 1);
      v4 = imp_WppRecorderLogCreate(off_1C0034008, &v48, v5 + 864);
      if ( v4 >= 0 )
      {
        *(_QWORD *)&v48 = 48LL;
        *(_QWORD *)&v49 = 0LL;
        BYTE8(v49) = 0;
        Dest[0] = 0;
        HIDWORD(v49) = 16;
        *((_QWORD *)&v48 + 1) = 0xC800001000LL;
        sub_1C000BE0C(Dest, 16LL, "FDO %x - P&W", v6 + 1);
        v4 = imp_WppRecorderLogCreate(off_1C0034008, &v48, v5 + 872);
        if ( v4 >= 0 )
        {
          if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
          {
            LOBYTE(v7) = 4;
            sub_1C000BF48(*(_QWORD *)(v5 + 864), v7, 2, 10, (__int64)&unk_1C002A120, (char)a2);
          }
          v8 = IoAttachDeviceToDeviceStack(SourceDevice, a2);
          *(_QWORD *)(v5 + 272) = v8;
          if ( !v8 )
          {
            if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
            {
              Default = imp_WppRecorderLogGetDefault(off_1C0034008, v9, v10);
              sub_1C000BF48(Default, 2, 2, 11, (__int64)&unk_1C002A120, (char)a2);
            }
            v4 = -1073741810;
            goto LABEL_57;
          }
          *(_QWORD *)(v5 + 728) |= 0x100uLL;
          *(_DWORD *)(v5 + 656) = 1;
          *(_QWORD *)(v5 + 4) = 0LL;
          _InterlockedOr64((volatile signed __int64 *)(v5 + 728), 0x800000uLL);
          v4 = sub_1C004A6D8(v5, v5 + 736);
          if ( v4 >= 0 )
          {
            v11 = (dword_1C0034400 & 0x4000) == 0;
            v12 = (_DWORD *)(v5 + 396);
            *(_DWORD *)(v5 + 396) = 0;
            if ( v11 )
            {
              v38 = 2075;
              v41 = &unk_1C0029CD8;
              v42 = 65608;
              v44 = v5 + 880;
              v45 = 0LL;
              if ( (int)sub_1C0046900(a2, (__int64)&v38) >= 0
                && (*(int (__fastcall **)(_QWORD, __int64, __int64))(v5 + 920))(*(_QWORD *)(v5 + 888), 1LL, v5 + 396) < 0 )
              {
                *v12 = 0;
              }
            }
            PoDirectedDripsSetDeviceFlags(*(_QWORD *)(v5 + 280), 2LL);
            sub_1C004A598(a2, &v36, &v35);
            if ( v36 )
            {
              if ( !*v12 )
              {
                if ( *(int *)(v36 + 396) > 1 )
                  *v12 = 4;
                else
                  *v12 = 1;
              }
              v13 = v36;
              v14 = v36;
              *(_QWORD *)(v5 + 136) = *(_QWORD *)(v36 + 136);
              sub_1C004A4DC(v5, v14);
              v4 = sub_1C004B470(v5, v35);
              if ( v4 < 0 )
              {
LABEL_91:
                sub_1C005FFCC(v5);
                goto LABEL_57;
              }
              v15 = *(_QWORD *)(v13 + 728);
              if ( (v15 & 0x2000000000LL) != 0 )
              {
                _InterlockedOr64((volatile signed __int64 *)(v5 + 728), 0x2000000000uLL);
                v15 = *(_QWORD *)(v13 + 728);
              }
              if ( (v15 & 0x800000000LL) != 0 )
                _InterlockedOr64((volatile signed __int64 *)(v5 + 728), 0x800000000uLL);
              sub_1C004B3AC(v5);
              if ( (unsigned __int8)sub_1C004B2E0(v5) )
                _InterlockedOr64((volatile signed __int64 *)(v5 + 728), 0x2000000uLL);
              if ( (unsigned __int8)ArbInitializeOsInaccessibleRange(v5) )
              {
                _InterlockedOr64((volatile signed __int64 *)(v5 + 728), 0x80000000uLL);
                v27 = *(_QWORD *)(v5 + 104);
                if ( v27 && !*(_QWORD *)(v27 + 144) )
                  PoDirectedDripsSetDeviceFlags(*(_QWORD *)(v5 + 280), 1LL);
                v28 = *(void (__fastcall **)(_QWORD, char *))(v5 + 928);
                v32 = 0;
                if ( v28 )
                {
                  v28(*(_QWORD *)(v5 + 888), &v32);
                  if ( v32 )
                    _InterlockedOr64((volatile signed __int64 *)(v5 + 728), 0x200000000uLL);
                }
              }
              if ( *(_QWORD *)(*(_QWORD *)(v5 + 144) + 960LL) && sub_1C003EE48((_QWORD *)v5) )
              {
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v5 + 144) + 960LL))(*(_QWORD *)(*(_QWORD *)(v5 + 144)
                                                                                           + 952LL));
                _InterlockedOr64((volatile signed __int64 *)(v5 + 728), 0x20000000uLL);
                *(_DWORD *)(*(_QWORD *)(v5 + 144) + 920LL) |= 0x800000u;
              }
              if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
                sub_1C000C22C(*(_QWORD *)(v5 + 864), v16, v17, v18, DeviceCharacteristics, v5, *(_DWORD *)(v36 + 292));
LABEL_30:
              if ( (int)sub_1C000466C(v5) < 0 )
                sub_1C0004780(v5);
              if ( *(_DWORD *)(v5 + 288) == 3
                && ((*(_DWORD *)(*(_QWORD *)(v5 + 136) + 72LL) & 4) != 0 || (dword_1C0034400 & 0x80u) != 0)
                && *(_QWORD *)(v5 + 144) )
              {
                v19 = 8;
              }
              else
              {
                v19 = 11;
              }
              *(_DWORD *)(v5 + 632) = v19;
              RtlInitializeBitMap((PRTL_BITMAP)(v5 + 304), (PULONG)(v5 + 320), 0x100u);
              RtlClearAllBits((PRTL_BITMAP)(v5 + 304));
              RtlSetBits((PRTL_BITMAP)(v5 + 304), 0, (unsigned __int8)*(_DWORD *)(v5 + 292) + 1);
              if ( (*(_DWORD *)(v5 + 292) & 0xFFFF00) != 0 || (v4 = sub_1C0045690(v5), v4 >= 0) )
              {
                RtlInitializeBitMap((PRTL_BITMAP)(v5 + 216), (PULONG)(v5 + 232), 0x100u);
                if ( IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(v5 + 280), 2u, 0x1F0000u, &DeviceRegKey) < 0 )
                  *(_QWORD *)(v5 + 728) |= 0x200000uLL;
                else
                  ZwClose(DeviceRegKey);
                if ( _InterlockedIncrement(&dword_1C0035BC8) != 1 || (v4 = sub_1C004D3C4(), v4 >= 0) )
                {
                  if ( sub_1C003FBF4(SourceDevice) )
                    sub_1C00257D8(v5);
                  sub_1C000BF0C(v5);
                  *((_DWORD *)SourceDevice + 12) &= ~0x80u;
                  return 0LL;
                }
                if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
                {
                  v29 = imp_WppRecorderLogGetDefault(off_1C0034008, v21, v22);
                  LOBYTE(v30) = 4;
                  sub_1C0005CB8(v29, v30, 2, 13, (__int64)&unk_1C002A120, v4);
                }
              }
              goto LABEL_91;
            }
            v4 = sub_1C0053860(v5);
            if ( v4 >= 0 )
            {
              sub_1C00548E4(*(_QWORD *)(v5 + 136), v5 + 292, v5 + 296);
              RtlInitializeBitMap(
                (PRTL_BITMAP)(*(_QWORD *)(v5 + 136) + 80LL),
                (PULONG)(*(_QWORD *)(v5 + 136) + 96LL),
                0x101u);
              RtlClearAllBits((PRTL_BITMAP)(*(_QWORD *)(v5 + 136) + 80LL));
              RtlSetBits((PRTL_BITMAP)(*(_QWORD *)(v5 + 136) + 80LL), 0, (unsigned __int8)*(_DWORD *)(v5 + 292) + 1);
              RtlSetBits(
                (PRTL_BITMAP)(*(_QWORD *)(v5 + 136) + 80LL),
                (unsigned __int8)*(_DWORD *)(v5 + 296) + 1,
                *(_DWORD *)(*(_QWORD *)(v5 + 136) + 80LL) - (unsigned __int8)*(_DWORD *)(v5 + 296) - 1);
              if ( RtlAreBitsClear(
                     (PRTL_BITMAP)(*(_QWORD *)(*(_QWORD *)(v5 + 136) + 8LL) + 40LL),
                     (unsigned __int8)*(_DWORD *)(v5 + 292),
                     *(_DWORD *)(v5 + 296) - *(_DWORD *)(v5 + 292) + 1)
                || (dword_1C0034400 & 8) != 0 )
              {
                RtlSetBits(
                  (PRTL_BITMAP)(*(_QWORD *)(*(_QWORD *)(v5 + 136) + 8LL) + 40LL),
                  (unsigned __int8)*(_DWORD *)(v5 + 292),
                  (unsigned __int8)*(_DWORD *)(v5 + 296) - (unsigned __int8)*(_DWORD *)(v5 + 292) + 1);
                if ( (*(_DWORD *)(*(_QWORD *)(v5 + 136) + 1584LL) & 1) == 0 )
                {
                  if ( (int)sub_1C0055140(*(_QWORD *)(v5 + 264), v33) < 0 || v33[0] )
                    _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v5 + 136) + 1584LL), 2u);
                  else
                    _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v5 + 136) + 1584LL), 0xFFFFFFFD);
                  _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v5 + 136) + 1584LL), 1u);
                }
                sub_1C004A4DC(v5, 0LL);
                goto LABEL_30;
              }
              v4 = -1073741823;
            }
          }
        }
      }
LABEL_57:
      v24 = *(_DEVICE_OBJECT **)(v5 + 272);
      if ( v24 )
        IoDetachDevice(v24);
      v25 = *(char ***)(v5 + 144);
      if ( v25 )
      {
        if ( v25[116] )
        {
          sub_1C001D2E0(v25[116]);
          *(_QWORD *)(*(_QWORD *)(v5 + 144) + 928LL) = 0LL;
          v25 = *(char ***)(v5 + 144);
        }
        ExFreePoolWithTag(v25, 0x42696350u);
        *(_QWORD *)(v5 + 144) = 0LL;
      }
      v26 = *(_QWORD **)(v5 + 136);
      if ( v26 && v26[2] == v5 )
      {
        ExFreePoolWithTag(v26, 0x42696350u);
        *(_QWORD *)(v5 + 136) = 0LL;
      }
      if ( *(_QWORD *)(v5 + 864) )
        imp_WppRecorderLogDelete(off_1C0034008);
      if ( *(_QWORD *)(v5 + 872) )
        imp_WppRecorderLogDelete(off_1C0034008);
    }
  }
  if ( SourceDevice )
    IoDeleteDevice(SourceDevice);
  if ( WorkItem )
    IoFreeWorkItem(WorkItem);
  return (unsigned int)v4;
}
