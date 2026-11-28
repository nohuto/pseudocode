/*
 * XREFs of PciUpdateLegacyHardwareDescription @ 0x1C003F9C0
 * Callers:
 *     PciAddDevice @ 0x1C0038CB0 (PciAddDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000D660 (__security_check_cookie.c)
 *     memmove @ 0x1C000E500 (memmove.c)
 *     memset @ 0x1C000E840 (memset.c)
 */

__int64 __fastcall PciUpdateLegacyHardwareDescription(__int64 a1)
{
  wchar_t *v2; // rsi
  NTSTATUS v3; // ebx
  unsigned int v4; // r12d
  ULONG v5; // r15d
  HANDLE v6; // rdi
  unsigned __int16 v7; // r14
  _DWORD *PoolWithTag; // rbx
  NTSTATUS v9; // edi
  NTSTATUS v10; // eax
  wchar_t *v11; // rax
  HANDLE v12; // rbx
  _DWORD *v13; // rdi
  NTSTATUS v14; // ebx
  NTSTATUS v15; // eax
  wchar_t *v16; // rax
  ULONG v17; // r15d
  NTSTATUS v18; // eax
  HANDLE v19; // rcx
  NTSTATUS v20; // eax
  NTSTATUS v21; // eax
  HANDLE v23; // [rsp+48h] [rbp-C0h] BYREF
  ULONG ResultLength; // [rsp+50h] [rbp-B8h] BYREF
  ULONG Length; // [rsp+54h] [rbp-B4h] BYREF
  ULONG Disposition[2]; // [rsp+58h] [rbp-B0h] BYREF
  _UNICODE_STRING v27; // [rsp+60h] [rbp-A8h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-98h] BYREF
  HANDLE v29; // [rsp+78h] [rbp-90h] BYREF
  HANDLE KeyHandle; // [rsp+80h] [rbp-88h] BYREF
  _UNICODE_STRING String; // [rsp+88h] [rbp-80h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+98h] [rbp-70h] BYREF
  ULONG v33; // [rsp+A8h] [rbp-60h] BYREF
  ULONG v34; // [rsp+ACh] [rbp-5Ch] BYREF
  UNICODE_STRING String2; // [rsp+B0h] [rbp-58h] BYREF
  UNICODE_STRING String1; // [rsp+C0h] [rbp-48h] BYREF
  _UNICODE_STRING ValueName; // [rsp+D0h] [rbp-38h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+E0h] [rbp-28h] BYREF
  _OBJECT_ATTRIBUTES v39; // [rsp+110h] [rbp+8h] BYREF
  _UNICODE_STRING v40; // [rsp+140h] [rbp+38h] BYREF
  _UNICODE_STRING v41; // [rsp+150h] [rbp+48h] BYREF
  _OBJECT_ATTRIBUTES v42; // [rsp+160h] [rbp+58h] BYREF
  _DWORD v43[10]; // [rsp+190h] [rbp+88h] BYREF
  _DWORD Data[10]; // [rsp+1B8h] [rbp+B0h] BYREF
  char v45; // [rsp+1E0h] [rbp+D8h] BYREF

  *(_QWORD *)&String2.Length = 0LL;
  String2.Buffer = 0LL;
  *(_QWORD *)&String1.Length = 0LL;
  String1.Buffer = 0LL;
  memset(Data, 0, 0x24uLL);
  memset(v43, 0, sizeof(v43));
  memset(&v39, 0, sizeof(v39));
  v2 = 0LL;
  *(_QWORD *)&String.Length = 0LL;
  String.Buffer = 0LL;
  *(_QWORD *)&v27.Length = 0LL;
  v27.Buffer = 0LL;
  KeyHandle = 0LL;
  v23 = 0LL;
  KeWaitForSingleObject(&PciLegacyDescriptionLock, Executive, 0, 0, 0LL);
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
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
    v4 = 0;
    *(_QWORD *)&String.Length = 1310720LL;
    v5 = 0;
    String.Buffer = (wchar_t *)&v45;
    while ( 1 )
    {
      v3 = RtlIntegerToUnicodeString(v5, 0xAu, &String);
      if ( v3 < 0 )
        break;
      v39.RootDirectory = KeyHandle;
      v39.Length = 48;
      v39.ObjectName = &String;
      v39.Attributes = 576;
      *(_OWORD *)&v39.SecurityDescriptor = 0LL;
      v3 = ZwCreateKey(&v23, 0x2001Fu, &v39, 0, 0LL, 1u, Disposition);
      if ( v3 < 0 )
        break;
      if ( Disposition[0] == 1 )
      {
        ZwDeleteKey(v23);
        ZwClose(v23);
        memset(Data, 0, 0x24uLL);
        memset(v43, 0, sizeof(v43));
        v17 = v5 - v4;
        while ( 1 )
        {
          if ( v4 > *(_DWORD *)(a1 + 292) )
          {
            v3 = 0;
            goto LABEL_45;
          }
          v3 = RtlIntegerToUnicodeString(v17 + v4, 0xAu, &String);
          if ( v3 < 0 )
            goto LABEL_45;
          v39.RootDirectory = KeyHandle;
          v39.Length = 48;
          v39.ObjectName = &String;
          v39.Attributes = 576;
          *(_OWORD *)&v39.SecurityDescriptor = 0LL;
          v3 = ZwCreateKey(&v23, 0x2001Fu, &v39, 0, 0LL, 1u, Disposition);
          if ( v3 < 0 )
            goto LABEL_45;
          if ( Disposition[0] != 1 )
          {
            ZwClose(v23);
            goto LABEL_2;
          }
          v27.Buffer = (wchar_t *)L"Identifier";
          *(_DWORD *)&v27.Length = 1441812;
          v18 = ZwSetValueKey(v23, &v27, 0, 1u, L"PCI", 8u);
          v19 = v23;
          v3 = v18;
          if ( v18 < 0 )
            break;
          v27.Buffer = (wchar_t *)L"Configuration Data";
          Data[0] = 5;
          Data[1] = v4;
          *(_DWORD *)&v27.Length = 2490404;
          v20 = ZwSetValueKey(v23, &v27, 0, 9u, Data, 0x10u);
          v19 = v23;
          v3 = v20;
          if ( v20 < 0 )
            break;
          v27.Buffer = L"Component Information";
          v43[5] = -1;
          *(_DWORD *)&v27.Length = 2883626;
          v21 = ZwSetValueKey(v23, &v27, 0, 3u, &v43[2], 0x10u);
          v19 = v23;
          v3 = v21;
          if ( v21 < 0 )
            break;
          ZwClose(v23);
          ++v4;
        }
        ZwDeleteKey(v19);
        ZwClose(v23);
        break;
      }
      v6 = v23;
      Handle = 0LL;
      ResultLength = 0;
      v7 = 0;
      v33 = 0;
      *(_QWORD *)&ValueName.Length = 0LL;
      PoolWithTag = 0LL;
      ValueName.Buffer = 0LL;
      memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
      *(_QWORD *)&v40.Length = 0LL;
      v40.Buffer = 0LL;
      RtlInitUnicodeString(&v40, 0LL);
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &v40;
      ObjectAttributes.RootDirectory = v6;
      ObjectAttributes.Attributes = 576;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v9 = ZwOpenKey(&Handle, 0x20019u, &ObjectAttributes);
      if ( v9 >= 0 )
      {
        RtlInitUnicodeString(&ValueName, L"Identifier");
        v10 = ZwQueryValueKey(Handle, &ValueName, KeyValuePartialInformation, 0LL, 0, &ResultLength);
        v9 = v10;
        if ( v10 == -1073741789 )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)257, ResultLength, 0x42696350u);
          if ( PoolWithTag )
          {
            v9 = ZwQueryValueKey(Handle, &ValueName, KeyValuePartialInformation, PoolWithTag, ResultLength, &v33);
            if ( v9 >= 0 )
            {
              if ( PoolWithTag[1] == 1 )
              {
                ResultLength -= 12;
                v11 = (wchar_t *)ExAllocatePoolWithTag((POOL_TYPE)257, ResultLength, 0x42696350u);
                v2 = v11;
                if ( v11 )
                {
                  memmove(v11, PoolWithTag + 3, ResultLength);
                  v7 = ResultLength;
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
        String2.Buffer = v2;
        if ( RtlEqualUnicodeString(&String1, &String2, 0) )
        {
          ExFreePoolWithTag(v2, 0x42696350u);
          v12 = v23;
          v29 = 0LL;
          Length = 0;
          v13 = 0LL;
          v34 = 0;
          v2 = 0LL;
          *(_QWORD *)&DestinationString.Length = 0LL;
          DestinationString.Buffer = 0LL;
          memset(&v42, 0, sizeof(v42));
          *(_QWORD *)&v41.Length = 0LL;
          v41.Buffer = 0LL;
          RtlInitUnicodeString(&v41, 0LL);
          v42.Length = 48;
          v42.ObjectName = &v41;
          v42.RootDirectory = v12;
          v42.Attributes = 576;
          *(_OWORD *)&v42.SecurityDescriptor = 0LL;
          v14 = ZwOpenKey(&v29, 0x20019u, &v42);
          if ( v14 >= 0 )
          {
            RtlInitUnicodeString(&DestinationString, L"Configuration Data");
            v15 = ZwQueryValueKey(v29, &DestinationString, KeyValuePartialInformation, 0LL, 0, &Length);
            v14 = v15;
            if ( v15 == -1073741789 )
            {
              v13 = ExAllocatePoolWithTag((POOL_TYPE)257, Length, 0x42696350u);
              if ( v13 )
              {
                v14 = ZwQueryValueKey(v29, &DestinationString, KeyValuePartialInformation, v13, Length, &v34);
                if ( v14 >= 0 )
                {
                  if ( v13[1] == 9 )
                  {
                    Length -= 12;
                    v16 = (wchar_t *)ExAllocatePoolWithTag((POOL_TYPE)257, Length, 0x42696350u);
                    v2 = v16;
                    if ( v16 )
                      memmove(v16, v13 + 3, Length);
                    else
                      v14 = -1073741670;
                  }
                  else
                  {
                    v14 = -1073741811;
                  }
                }
              }
              else
              {
                v14 = -1073741670;
              }
            }
            else if ( v15 >= 0 )
            {
              v14 = -1073741823;
            }
          }
          if ( v29 )
            ZwClose(v29);
          if ( v13 )
            ExFreePoolWithTag(v13, 0x42696350u);
          if ( v14 >= 0 )
          {
            if ( *((_DWORD *)v2 + 1) == *(_DWORD *)(a1 + 292) )
            {
              ZwClose(v23);
              ExFreePoolWithTag(v2, 0x42696350u);
              v3 = 0;
              break;
            }
            ++v4;
          }
        }
        ExFreePoolWithTag(v2, 0x42696350u);
      }
      ZwClose(v23);
      ++v5;
      v2 = 0LL;
    }
  }
LABEL_45:
  if ( KeyHandle )
    ZwClose(KeyHandle);
  KeSetEvent(&PciLegacyDescriptionLock, 0, 0);
  return (unsigned int)v3;
}
