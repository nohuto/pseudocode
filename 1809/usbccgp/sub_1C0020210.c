/*
 * XREFs of sub_1C0020210 @ 0x1C0020210
 * Callers:
 *     sub_1C00200C0 @ 0x1C00200C0 (sub_1C00200C0.c)
 * Callees:
 *     sub_1C0003120 @ 0x1C0003120 (sub_1C0003120.c)
 *     sub_1C0003E80 @ 0x1C0003E80 (sub_1C0003E80.c)
 *     sub_1C0004300 @ 0x1C0004300 (sub_1C0004300.c)
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C0007070 @ 0x1C0007070 (sub_1C0007070.c)
 *     sub_1C00070F0 @ 0x1C00070F0 (sub_1C00070F0.c)
 *     sub_1C000B41C @ 0x1C000B41C (sub_1C000B41C.c)
 *     __security_check_cookie @ 0x1C000B5B0 (__security_check_cookie.c)
 *     sub_1C000B874 @ 0x1C000B874 (sub_1C000B874.c)
 *     sub_1C000C9A0 @ 0x1C000C9A0 (sub_1C000C9A0.c)
 *     sub_1C0020BA0 @ 0x1C0020BA0 (sub_1C0020BA0.c)
 *     sub_1C0020DA0 @ 0x1C0020DA0 (sub_1C0020DA0.c)
 *     sub_1C00218E0 @ 0x1C00218E0 (sub_1C00218E0.c)
 *     sub_1C0023880 @ 0x1C0023880 (sub_1C0023880.c)
 *     sub_1C0024790 @ 0x1C0024790 (sub_1C0024790.c)
 *     sub_1C0025810 @ 0x1C0025810 (sub_1C0025810.c)
 *     sub_1C0027E58 @ 0x1C0027E58 (sub_1C0027E58.c)
 *     sub_1C0029380 @ 0x1C0029380 (sub_1C0029380.c)
 *     sub_1C0029574 @ 0x1C0029574 (sub_1C0029574.c)
 */

__int64 __fastcall sub_1C0020210(_QWORD *PeekContext, __int64 a2)
{
  __int64 v2; // rbp
  __int64 v5; // rdx
  unsigned int v6; // ebx
  int v7; // eax
  int v8; // edx
  int v9; // eax
  _DEVICE_OBJECT *v10; // rcx
  NTSTATUS v11; // ebx
  NTSTATUS v12; // ebx
  _QWORD *PoolWithTag; // rbx
  int v14; // eax
  _QWORD *v15; // rax
  int Class; // [rsp+20h] [rbp-B8h]
  HANDLE DeviceRegKey; // [rsp+40h] [rbp-98h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-90h] BYREF
  ULONG ResultLength; // [rsp+50h] [rbp-88h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-80h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-70h] BYREF
  _BYTE KeyValueInformation[12]; // [rsp+98h] [rbp-40h] BYREF
  int v24; // [rsp+A4h] [rbp-34h]

  v2 = PeekContext[29];
  v5 = *(_QWORD *)(a2 + 184);
  v6 = 0;
  switch ( *(_BYTE *)(v5 + 1) )
  {
    case 0:
      sub_1C000B41C(PeekContext[29], (__int64)PeekContext);
      sub_1C0004300(v2, 1);
      v9 = *((_DWORD *)PeekContext + 5);
      *((_DWORD *)PeekContext + 6) = v9;
      *((_DWORD *)PeekContext + 5) = 2;
      if ( !v9 )
      {
        v10 = (_DEVICE_OBJECT *)PeekContext[28];
        DeviceRegKey = 0LL;
        if ( IoOpenDeviceRegistryKey(v10, 1u, 0xF003Fu, &DeviceRegKey) >= 0 )
        {
          RtlInitUnicodeString(&DestinationString, L"e5b3b5ac-9725-4f78-963f-03dfb1d828c7");
          ObjectAttributes.RootDirectory = DeviceRegKey;
          ObjectAttributes.ObjectName = &DestinationString;
          ObjectAttributes.Length = 48;
          ObjectAttributes.Attributes = 576;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          v11 = ZwCreateKey(&KeyHandle, 0xF003Fu, &ObjectAttributes, 0, 0LL, 0, 0LL);
          ZwClose(DeviceRegKey);
          if ( v11 >= 0 )
          {
            RtlInitUnicodeString(&DestinationString, L"D3ColdSupported");
            v12 = ZwQueryValueKey(
                    KeyHandle,
                    &DestinationString,
                    KeyValuePartialInformation,
                    KeyValueInformation,
                    0x14u,
                    &ResultLength);
            ZwClose(KeyHandle);
            if ( v12 >= 0 && v24 != 0 )
            {
              sub_1C0020BA0((PVOID)(v2 + 520));
              *((_BYTE *)PeekContext + 117) = 1;
              if ( *(_BYTE *)(v2 + 441) )
                sub_1C0027E58(v2);
              KeReleaseMutex((PRKMUTEX)(v2 + 520), 0);
            }
          }
        }
      }
      if ( *(_BYTE *)(v2 + 1362) )
      {
        if ( *(_BYTE *)(PeekContext[48] + 59LL) )
          sub_1C000C9A0(v2, PeekContext, 2u);
      }
      v6 = 0;
      break;
    case 1:
    case 3:
    case 5:
    case 6:
      break;
    case 2:
      if ( PeekContext[51] )
      {
        SleepstudyHelper_UnregisterComponent();
        PeekContext[51] = 0LL;
      }
      v6 = sub_1C0029574(PeekContext);
      break;
    case 4:
      if ( *((_DWORD *)PeekContext + 5) == 2 )
      {
        *((_DWORD *)PeekContext + 6) = 2;
        *((_DWORD *)PeekContext + 5) = 6;
      }
      break;
    case 7:
      if ( *(_DWORD *)(v5 + 8) != 4 )
        goto LABEL_49;
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x10uLL, 0x43627355u);
      if ( PoolWithTag )
      {
        *PoolWithTag = 0LL;
        PoolWithTag[1] = 0LL;
        ObfReferenceObject((PVOID)PeekContext[28]);
        PoolWithTag[1] = PeekContext[28];
        *(_DWORD *)PoolWithTag = 1;
        *(_QWORD *)(a2 + 56) = PoolWithTag;
        v6 = 0;
      }
      else
      {
        v6 = -1073741670;
      }
      break;
    case 8:
      return sub_1C0020DA0(PeekContext, a2);
    case 9:
      v6 = sub_1C0025810(PeekContext, a2);
      break;
    case 0xB:
      sub_1C00218E0(PeekContext);
      sub_1C00070F0((__int64)PeekContext);
      sub_1C0007070((__int64)PeekContext);
      sub_1C000B874((__int64)PeekContext);
      break;
    case 0xC:
      v6 = sub_1C0023880(PeekContext, a2);
      break;
    case 0x13:
      v6 = sub_1C0024790(PeekContext, a2);
      break;
    case 0x14:
      if ( *(_BYTE *)(v2 + 1376) == 1 && *((_BYTE *)PeekContext + 407) == 1
        || (v14 = *((_DWORD *)PeekContext + 5), v14 == 3) )
      {
        *(_QWORD *)(a2 + 56) |= 4uLL;
      }
      else if ( v14 == 6 )
      {
        *(_QWORD *)(a2 + 56) |= 1uLL;
      }
      else if ( (unsigned int)(v14 - 7) <= 1 )
      {
        *(_QWORD *)(a2 + 56) |= 8uLL;
      }
      break;
    case 0x15:
      v15 = ExAllocatePoolWithTag(PagedPool, 0x18uLL, 0x43627355u);
      if ( v15 )
      {
        *v15 = 0LL;
        v15[1] = 0LL;
        v15[2] = 0LL;
        v15[2] = 15LL;
        *(_OWORD *)v15 = xmmword_1C00165B0;
        *(_QWORD *)(a2 + 56) = v15;
      }
      else
      {
        v6 = -1073741670;
        *(_QWORD *)(a2 + 56) = 0LL;
      }
      break;
    case 0x16:
      return sub_1C0029380(PeekContext, a2);
    case 0x17:
      if ( PeekContext[51] )
      {
        SleepstudyHelper_UnregisterComponent();
        PeekContext[51] = 0LL;
      }
      *((_DWORD *)PeekContext + 6) = *((_DWORD *)PeekContext + 5);
      *((_DWORD *)PeekContext + 5) = 9;
      break;
    case 0x19:
      if ( !PeekContext[51] )
      {
        v7 = SleepstudyHelper_RegisterPdoWithParentPdo(qword_1C001A218, *(_QWORD *)(v2 + 24), PeekContext[28]);
        v6 = v7;
        if ( v7 >= 0 )
        {
          SleepstudyHelper_ComponentActive(PeekContext[51]);
        }
        else
        {
          PeekContext[51] = 0LL;
          LOBYTE(v8) = 2;
          sub_1C00066F0(PeekContext[49], v8, 8, 37, (__int64)&unk_1C00157E0, v7);
        }
      }
      break;
    default:
      if ( *((_WORD *)off_1C001A000 + 36) )
        sub_1C0003120(PeekContext[49], 5u, *(unsigned __int8 *)(v5 + 1), 0x26u, Class);
LABEL_49:
      v6 = *(_DWORD *)(a2 + 48);
      break;
  }
  sub_1C0003E80(v2, v6, (_IRP *)a2);
  return v6;
}
