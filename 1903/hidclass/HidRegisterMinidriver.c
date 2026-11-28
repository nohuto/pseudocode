/*
 * XREFs of HidRegisterMinidriver @ 0x1C002FFC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000A390 @ 0x1C000A390 (sub_1C000A390.c)
 *     sub_1C000ED3C @ 0x1C000ED3C (sub_1C000ED3C.c)
 *     sub_1C000EE3C @ 0x1C000EE3C (sub_1C000EE3C.c)
 *     sub_1C00104C0 @ 0x1C00104C0 (sub_1C00104C0.c)
 *     sub_1C0013144 @ 0x1C0013144 (sub_1C0013144.c)
 *     sub_1C001321C @ 0x1C001321C (sub_1C001321C.c)
 *     sub_1C001334C @ 0x1C001334C (sub_1C001334C.c)
 *     sub_1C001344C @ 0x1C001344C (sub_1C001344C.c)
 *     sub_1C00303EC @ 0x1C00303EC (sub_1C00303EC.c)
 *     sub_1C0030478 @ 0x1C0030478 (sub_1C0030478.c)
 *     sub_1C0030674 @ 0x1C0030674 (sub_1C0030674.c)
 *     sub_1C003073C @ 0x1C003073C (sub_1C003073C.c)
 *     sub_1C00307F0 @ 0x1C00307F0 (sub_1C00307F0.c)
 *     sub_1C0030A18 @ 0x1C0030A18 (sub_1C0030A18.c)
 */

NTSTATUS __stdcall HidRegisterMinidriver(PHID_MINIDRIVER_REGISTRATION MinidriverRegistration)
{
  __int64 v1; // r8
  __int64 v2; // r9
  __int64 Revision; // rdx
  int v5; // edi
  int v6; // edx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  _UNICODE_STRING *v11; // rsi
  SIZE_T v12; // r14
  __m128 *PoolWithTag; // rax
  int v14; // edx
  __m128 *v15; // rdi
  PDRIVER_OBJECT DriverObject; // r14
  _OWORD *v17; // rcx
  PDRIVER_EXTENSION DriverExtension; // rdx
  int v19; // edx
  int v20; // ecx
  int v21; // r8d
  int v22; // r9d
  int v24; // [rsp+20h] [rbp-20h]
  int v25; // [rsp+28h] [rbp-18h]
  PVOID DriverObjectExtension; // [rsp+60h] [rbp+20h] BYREF

  if ( !_InterlockedExchange(&dword_1C00253B0, 1) )
  {
    DeviceObject = 0LL;
    qword_1C00252C8 = (__int64)&unk_1C001E448;
    qword_1C00252D0 = 0LL;
    qword_1C00252E0 = 0LL;
    qword_1C00252E8 = 1LL;
    qword_1C0025300 = 0LL;
    dword_1C0025308 = 0;
    sub_1C00307F0();
    qword_1C00252E0 = 0LL;
    sub_1C003073C(MinidriverRegistration->DriverObject, MinidriverRegistration->RegistryPath);
    sub_1C0030674();
    sub_1C000EE3C();
    sub_1C0030A18();
  }
  Revision = MinidriverRegistration->Revision;
  if ( (unsigned int)Revision <= 1 )
  {
    if ( _InterlockedExchange(&dword_1C00253A4, 1)
      || (v5 = SleepstudyHelper_Initialize(&qword_1C0025390, MinidriverRegistration->DriverObject), v5 >= 0) )
    {
      v5 = IoAllocateDriverObjectExtension(
             MinidriverRegistration->DriverObject,
             "HIDCLASS",
             0x130u,
             &DriverObjectExtension);
      if ( v5 >= 0 )
      {
        sub_1C00104C0((__m128 *)DriverObjectExtension, 0, 0x130uLL);
        *(_QWORD *)DriverObjectExtension = MinidriverRegistration->DriverObject;
        *((_DWORD *)DriverObjectExtension + 6) = MinidriverRegistration->DeviceExtensionSize;
        v11 = (_UNICODE_STRING *)((char *)DriverObjectExtension + 8);
        v12 = (unsigned __int16)(MinidriverRegistration->RegistryPath->Length + 2);
        *((_WORD *)DriverObjectExtension + 5) = v12;
        PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)512, v12, 0x43646948u);
        v15 = PoolWithTag;
        if ( PoolWithTag )
          sub_1C00104C0(PoolWithTag, 0, (unsigned int)v12);
        v11->Buffer = (PWCH)v15;
        if ( !v15 )
        {
          v5 = -1073741670;
          if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
          {
            LOBYTE(v14) = 3;
            sub_1C001344C(qword_1C00253A8, v14, 1, 13, (__int64)&unk_1C001E300, 154);
          }
          goto LABEL_23;
        }
        RtlCopyUnicodeString(v11, MinidriverRegistration->RegistryPath);
        sub_1C0030478(DriverObjectExtension);
        DriverObject = MinidriverRegistration->DriverObject;
        v17 = (char *)DriverObjectExtension + 32;
        *((_OWORD *)DriverObjectExtension + 2) = *(_OWORD *)DriverObject->MajorFunction;
        v17[1] = *(_OWORD *)&DriverObject->MajorFunction[2];
        v17[2] = *(_OWORD *)&DriverObject->MajorFunction[4];
        v17[3] = *(_OWORD *)&DriverObject->MajorFunction[6];
        v17[4] = *(_OWORD *)&DriverObject->MajorFunction[8];
        v17[5] = *(_OWORD *)&DriverObject->MajorFunction[10];
        v17[6] = *(_OWORD *)&DriverObject->MajorFunction[12];
        v17 += 8;
        *(v17 - 1) = *(_OWORD *)&DriverObject->MajorFunction[14];
        *v17 = *(_OWORD *)&DriverObject->MajorFunction[16];
        v17[1] = *(_OWORD *)&DriverObject->MajorFunction[18];
        v17[2] = *(_OWORD *)&DriverObject->MajorFunction[20];
        v17[3] = *(_OWORD *)&DriverObject->MajorFunction[22];
        v17[4] = *(_OWORD *)&DriverObject->MajorFunction[24];
        v17[5] = *(_OWORD *)&DriverObject->MajorFunction[26];
        DriverExtension = DriverObject->DriverExtension;
        *((_BYTE *)DriverObjectExtension + 296) = MinidriverRegistration->DevicesArePolled;
        DriverObject->MajorFunction[23] = (PDRIVER_DISPATCH)sub_1C0002430;
        DriverObject->MajorFunction[4] = (PDRIVER_DISPATCH)sub_1C0002430;
        DriverObject->MajorFunction[3] = (PDRIVER_DISPATCH)sub_1C0002430;
        DriverObject->MajorFunction[22] = (PDRIVER_DISPATCH)sub_1C0002430;
        DriverObject->MajorFunction[27] = (PDRIVER_DISPATCH)sub_1C0002430;
        DriverObject->MajorFunction[15] = (PDRIVER_DISPATCH)sub_1C0002430;
        DriverObject->MajorFunction[14] = (PDRIVER_DISPATCH)sub_1C0002430;
        DriverObject->MajorFunction[0] = (PDRIVER_DISPATCH)sub_1C0002430;
        DriverObject->MajorFunction[2] = (PDRIVER_DISPATCH)sub_1C0002430;
        *((_QWORD *)DriverObjectExtension + 32) = DriverExtension->AddDevice;
        DriverExtension->AddDevice = (PDRIVER_ADD_DEVICE)sub_1C002C280;
        *((_QWORD *)DriverObjectExtension + 33) = DriverObject->DriverUnload;
        DriverObject->DriverUnload = (PDRIVER_UNLOAD)sub_1C0032780;
        *((_DWORD *)DriverObjectExtension + 68) = 0;
        v5 = sub_1C00303EC(DriverObjectExtension);
        if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
          sub_1C000ED3C(v20, v19, v21, v22);
      }
      else
      {
        if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
        {
          LOBYTE(v7) = 2;
          sub_1C000A390(
            qword_1C00253A8,
            v7,
            1,
            12,
            (__int64)&unk_1C001E300,
            (char)MinidriverRegistration->DriverObject,
            v5);
        }
        sub_1C0013144(v8, v7, v9, v10);
      }
    }
    else if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      LOBYTE(v6) = 2;
      sub_1C000A390(
        qword_1C00253A8,
        v6,
        11,
        11,
        (__int64)&unk_1C001E300,
        (char)MinidriverRegistration->DriverObject,
        v5);
    }
    if ( v5 >= 0 )
      return v5;
    goto LABEL_23;
  }
  v5 = -1073741735;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    sub_1C001334C((__int64)MinidriverRegistration, Revision, v1, v2, v24, v25);
    Revision = MinidriverRegistration->Revision;
  }
  sub_1C001321C((__int64)MinidriverRegistration, Revision, (__int64)MinidriverRegistration->RegistryPath);
LABEL_23:
  if ( _InterlockedExchange(&dword_1C00253A4, 0) && qword_1C0025390 )
  {
    SleepstudyHelper_Uninitialize();
    qword_1C0025390 = 0LL;
  }
  return v5;
}
