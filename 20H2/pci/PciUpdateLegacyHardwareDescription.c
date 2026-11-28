/*
 * XREFs of PciUpdateLegacyHardwareDescription @ 0x1C0047EF0
 * Callers:
 *     PciAddDevice @ 0x1C00407B0 (PciAddDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0011640 (__security_check_cookie.c)
 *     memmove @ 0x1C0012E00 (memmove.c)
 *     PciGetRegistryValue @ 0x1C0048C50 (PciGetRegistryValue.c)
 */

__int64 __fastcall PciUpdateLegacyHardwareDescription(__int64 a1)
{
  wchar_t *v1; // rsi
  NTSTATUS v3; // ebx
  unsigned int v4; // r12d
  ULONG i; // r15d
  HANDLE v6; // rdi
  unsigned __int16 v7; // r14
  _DWORD *PoolWithTag; // rbx
  NTSTATUS v9; // edi
  NTSTATUS v10; // eax
  wchar_t *v11; // rax
  int RegistryValue; // eax
  ULONG v13; // r15d
  NTSTATUS v14; // eax
  HANDLE v15; // rcx
  NTSTATUS v16; // eax
  NTSTATUS v17; // eax
  HANDLE v19; // [rsp+48h] [rbp-C0h] BYREF
  ULONG Disposition[2]; // [rsp+50h] [rbp-B8h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-B0h] BYREF
  _UNICODE_STRING Handle_8; // [rsp+60h] [rbp-A8h] BYREF
  ULONG ResultLength[2]; // [rsp+70h] [rbp-98h] BYREF
  HANDLE KeyHandle; // [rsp+78h] [rbp-90h] BYREF
  _UNICODE_STRING KeyHandle_8; // [rsp+80h] [rbp-88h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+90h] [rbp-78h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-68h] BYREF
  UNICODE_STRING String2; // [rsp+D0h] [rbp-38h] BYREF
  UNICODE_STRING String1; // [rsp+E0h] [rbp-28h] BYREF
  _OBJECT_ATTRIBUTES v30; // [rsp+F0h] [rbp-18h] BYREF
  __int128 v31; // [rsp+120h] [rbp+18h] BYREF
  __int128 v32; // [rsp+130h] [rbp+28h]
  __int64 v33; // [rsp+140h] [rbp+38h]
  _UNICODE_STRING v34; // [rsp+148h] [rbp+40h] BYREF
  __int128 Data; // [rsp+158h] [rbp+50h] BYREF
  __int128 v36; // [rsp+168h] [rbp+60h]
  int v37; // [rsp+178h] [rbp+70h]
  char v38; // [rsp+180h] [rbp+78h] BYREF

  v1 = 0LL;
  v37 = 0;
  v33 = 0LL;
  Disposition[1] = 0;
  KeyHandle = 0LL;
  v19 = 0LL;
  String2 = 0LL;
  String1 = 0LL;
  Data = 0LL;
  v36 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  memset(&v30, 0, sizeof(v30));
  KeyHandle_8 = 0LL;
  Handle_8 = 0LL;
  KeWaitForSingleObject(&PciLegacyDescriptionLock, Executive, 0, 0, 0LL);
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\REGISTRY\\MACHINE\\HARDWARE\\DESCRIPTION\\System\\MultifunctionAdapter");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v3 = ZwOpenKey(&KeyHandle, 0x2001Fu, &ObjectAttributes);
  if ( v3 >= 0 )
  {
LABEL_2:
    *(_QWORD *)&KeyHandle_8.Length = 1310720LL;
    v4 = 0;
    KeyHandle_8.Buffer = (wchar_t *)&v38;
    for ( i = 0; ; ++i )
    {
      v3 = RtlIntegerToUnicodeString(i, 0xAu, &KeyHandle_8);
      if ( v3 < 0 )
        break;
      v30.RootDirectory = KeyHandle;
      v30.Length = 48;
      v30.ObjectName = &KeyHandle_8;
      v30.Attributes = 576;
      *(_OWORD *)&v30.SecurityDescriptor = 0LL;
      v3 = ZwCreateKey(&v19, 0x2001Fu, &v30, 0, 0LL, 1u, &Disposition[1]);
      if ( v3 < 0 )
        break;
      if ( Disposition[1] == 1 )
      {
        ZwDeleteKey(v19);
        ZwClose(v19);
        v37 = 0;
        v33 = 0LL;
        Data = 0LL;
        v13 = i - v4;
        v36 = 0LL;
        v31 = 0LL;
        v32 = 0LL;
        while ( 1 )
        {
          if ( v4 > *(_DWORD *)(a1 + 292) )
          {
            v3 = 0;
            goto LABEL_34;
          }
          v3 = RtlIntegerToUnicodeString(v13 + v4, 0xAu, &KeyHandle_8);
          if ( v3 < 0 )
            goto LABEL_34;
          v30.RootDirectory = KeyHandle;
          v30.Length = 48;
          v30.ObjectName = &KeyHandle_8;
          v30.Attributes = 576;
          *(_OWORD *)&v30.SecurityDescriptor = 0LL;
          v3 = ZwCreateKey(&v19, 0x2001Fu, &v30, 0, 0LL, 1u, &Disposition[1]);
          if ( v3 < 0 )
            goto LABEL_34;
          if ( Disposition[1] != 1 )
          {
            ZwClose(v19);
            goto LABEL_2;
          }
          Handle_8.Buffer = (wchar_t *)L"Identifier";
          *(_DWORD *)&Handle_8.Length = 1441812;
          v14 = ZwSetValueKey(v19, &Handle_8, 0, 1u, L"PCI", 8u);
          v15 = v19;
          v3 = v14;
          if ( v14 < 0 )
            break;
          Handle_8.Buffer = (wchar_t *)L"Configuration Data";
          LODWORD(Data) = 5;
          DWORD1(Data) = v4;
          *(_DWORD *)&Handle_8.Length = 2490404;
          v16 = ZwSetValueKey(v19, &Handle_8, 0, 9u, &Data, 0x10u);
          v15 = v19;
          v3 = v16;
          if ( v16 < 0 )
            break;
          Handle_8.Buffer = L"Component Information";
          DWORD1(v32) = -1;
          *(_DWORD *)&Handle_8.Length = 2883626;
          v17 = ZwSetValueKey(v19, &Handle_8, 0, 3u, (char *)&v31 + 8, 0x10u);
          v15 = v19;
          v3 = v17;
          if ( v17 < 0 )
            break;
          ZwClose(v19);
          ++v4;
        }
        ZwDeleteKey(v15);
        ZwClose(v19);
        break;
      }
      v6 = v19;
      Handle = 0LL;
      Disposition[0] = 0;
      *(&ObjectAttributes.Length + 1) = 0;
      DestinationString = 0LL;
      *(&ObjectAttributes.Attributes + 1) = 0;
      v7 = 0;
      v34 = 0LL;
      ResultLength[0] = 0;
      PoolWithTag = 0LL;
      RtlInitUnicodeString(&v34, 0LL);
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &v34;
      ObjectAttributes.RootDirectory = v6;
      ObjectAttributes.Attributes = 576;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v9 = ZwOpenKey(&Handle, 0x20019u, &ObjectAttributes);
      if ( v9 >= 0 )
      {
        RtlInitUnicodeString(&DestinationString, L"Identifier");
        v10 = ZwQueryValueKey(Handle, &DestinationString, KeyValuePartialInformation, 0LL, 0, Disposition);
        v9 = v10;
        if ( v10 == -1073741789 )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)257, Disposition[0], 0x42696350u);
          if ( PoolWithTag )
          {
            v9 = ZwQueryValueKey(
                   Handle,
                   &DestinationString,
                   KeyValuePartialInformation,
                   PoolWithTag,
                   Disposition[0],
                   ResultLength);
            if ( v9 >= 0 )
            {
              if ( PoolWithTag[1] == 1 )
              {
                Disposition[0] -= 12;
                v11 = (wchar_t *)ExAllocatePoolWithTag((POOL_TYPE)257, Disposition[0], 0x42696350u);
                v1 = v11;
                if ( v11 )
                {
                  memmove(v11, PoolWithTag + 3, Disposition[0]);
                  v7 = Disposition[0];
                }
                else
                {
                  v9 = -1073741670;
                }
              }
              else
              {
                v9 = -1073741811;
              }
            }
          }
          else
          {
            v9 = -1073741670;
          }
        }
        else if ( v10 >= 0 )
        {
          v9 = -1073741823;
        }
      }
      if ( Handle )
        ZwClose(Handle);
      if ( PoolWithTag )
        ExFreePoolWithTag(PoolWithTag, 0x42696350u);
      if ( v9 >= 0 )
      {
        String2.MaximumLength = v7;
        *(_DWORD *)&String1.Length = 524294;
        String2.Length = v7 - 2;
        String1.Buffer = L"PCI";
        String2.Buffer = v1;
        if ( RtlEqualUnicodeString(&String1, &String2, 0) )
        {
          ExFreePoolWithTag(v1, 0x42696350u);
          Handle = 0LL;
          RegistryValue = PciGetRegistryValue(L"Configuration Data", (__int64)&Handle, (__int64)ResultLength);
          v1 = (wchar_t *)Handle;
          if ( RegistryValue >= 0 )
          {
            if ( *((_DWORD *)Handle + 1) == *(_DWORD *)(a1 + 292) )
            {
              ZwClose(v19);
              ExFreePoolWithTag(v1, 0x42696350u);
              v3 = 0;
              break;
            }
            ++v4;
          }
        }
        ExFreePoolWithTag(v1, 0x42696350u);
      }
      ZwClose(v19);
      v1 = 0LL;
    }
  }
LABEL_34:
  if ( KeyHandle )
    ZwClose(KeyHandle);
  KeSetEvent(&PciLegacyDescriptionLock, 0, 0);
  return (unsigned int)v3;
}
