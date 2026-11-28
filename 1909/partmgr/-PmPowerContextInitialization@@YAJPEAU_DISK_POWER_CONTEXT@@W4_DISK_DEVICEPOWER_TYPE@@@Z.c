/*
 * XREFs of ?PmPowerContextInitialization@@YAJPEAU_DISK_POWER_CONTEXT@@W4_DISK_DEVICEPOWER_TYPE@@@Z @ 0x1C000A170
 * Callers:
 *     PmPowerCounterEnable @ 0x1C000A624 (PmPowerCounterEnable.c)
 * Callees:
 *     ?PmQueryDWORDValueKey@@YAJPEAXPEBGPEAK@Z @ 0x1C000A57C (-PmQueryDWORDValueKey@@YAJPEAXPEBGPEAK@Z.c)
 *     __security_check_cookie @ 0x1C000ACA0 (__security_check_cookie.c)
 *     memset @ 0x1C000B480 (memset.c)
 */

__int64 __fastcall PmPowerContextInitialization(_WORD *a1, int a2)
{
  NTSTATUS DWORDValueKey; // ebx
  int v5; // edi
  int v6; // edi
  const wchar_t *v7; // rdx
  _DWORD *v8; // rdi
  unsigned int v9; // esi
  const unsigned __int16 **v10; // r14
  __int16 v11; // ax
  __int64 v12; // rdi
  int v13; // esi
  unsigned int v14; // r14d
  HANDLE v15; // rcx
  unsigned int v16; // eax
  unsigned int v18[2]; // [rsp+28h] [rbp-E0h] BYREF
  HANDLE Handle; // [rsp+30h] [rbp-D8h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-D0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C8h] BYREF
  _UNICODE_STRING String; // [rsp+50h] [rbp-B8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A8h] BYREF
  HANDLE v24; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v25[10]; // [rsp+98h] [rbp-70h] BYREF
  char v26; // [rsp+E8h] [rbp-20h] BYREF

  v25[0] = L"SmallRandomReadPowerMw";
  v25[1] = L"SmallRandomWritePowerMw";
  v25[2] = L"SmallSequentialReadPowerMw";
  v25[3] = L"SmallSequentialWritePowerMw";
  v25[4] = L"LargeRandomReadPowerMw";
  v25[5] = L"LargeRandomWritePowerMw";
  v25[6] = L"LargeSequentialReadPowerMw";
  v25[7] = L"LargeSequentialWritePowerMw";
  v25[8] = L"FlushPowerMw";
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  *(_QWORD *)&String.Length = 0LL;
  String.Buffer = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  KeyHandle = 0LL;
  DWORDValueKey = 0;
  Handle = 0LL;
  if ( a2 )
  {
    v5 = a2 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        if ( v6 != 1 )
          return (unsigned int)DWORDValueKey;
        v7 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Power\\EnergyEstimation\\Storage\\NVME";
      }
      else
      {
        v7 = (const wchar_t *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Power\\EnergyEstimation\\Storage\\HDD";
      }
    }
    else
    {
      v7 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Power\\EnergyEstimation\\Storage\\SSD";
    }
  }
  else
  {
    v7 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Power\\EnergyEstimation\\Storage\\SD";
  }
  RtlInitUnicodeString(&DestinationString, (PCWSTR)v7);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  DWORDValueKey = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( DWORDValueKey >= 0 )
  {
    v8 = a1 + 84;
    v9 = 0;
    v10 = (const unsigned __int16 **)v25;
    while ( 1 )
    {
      DWORDValueKey = PmQueryDWORDValueKey(KeyHandle, *v10, v18);
      if ( DWORDValueKey < 0 )
        break;
      ++v9;
      *v8 = v18[0];
      ++v10;
      ++v8;
      if ( v9 >= 9 )
      {
        DWORDValueKey = PmQueryDWORDValueKey(KeyHandle, L"IdleStatesNumber", v18);
        if ( DWORDValueKey >= 0 )
        {
          v11 = v18[0];
          *a1 = v18[0];
          if ( (unsigned __int16)(v11 - 1) > 4u )
          {
            DWORDValueKey = -1073741811;
          }
          else
          {
            RtlInitUnicodeString(&DestinationString, L"IdleState");
            ObjectAttributes.RootDirectory = KeyHandle;
            ObjectAttributes.Length = 48;
            ObjectAttributes.ObjectName = &DestinationString;
            ObjectAttributes.Attributes = 576;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            DWORDValueKey = ZwOpenKey(&v24, 0x20019u, &ObjectAttributes);
            if ( DWORDValueKey >= 0 )
            {
              v12 = 0LL;
              v13 = 0;
              String.MaximumLength = 28;
              String.Buffer = (PWCH)&v26;
              if ( *a1 )
              {
                while ( 1 )
                {
                  v14 = v13 + 1;
                  String.Length = 26;
                  DWORDValueKey = RtlIntegerToUnicodeString(v13 + 1, 0xAu, &String);
                  if ( DWORDValueKey < 0 )
                    break;
                  ObjectAttributes.RootDirectory = v24;
                  ObjectAttributes.Length = 48;
                  ObjectAttributes.ObjectName = &String;
                  ObjectAttributes.Attributes = 576;
                  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
                  DWORDValueKey = ZwOpenKey(&Handle, 0x20019u, &ObjectAttributes);
                  if ( DWORDValueKey < 0 )
                    break;
                  v12 = (__int64)&a1[16 * v13 + 4];
                  DWORDValueKey = PmQueryDWORDValueKey(Handle, L"IdleExitLatencyMs", v18);
                  if ( DWORDValueKey < 0 )
                    break;
                  *(_QWORD *)v12 = 10000 * v18[0];
                  DWORDValueKey = PmQueryDWORDValueKey(Handle, L"IdleExitEnergyMicroJoules", v18);
                  if ( DWORDValueKey < 0 )
                    break;
                  *(_QWORD *)(v12 + 8) = 10000 * v18[0];
                  DWORDValueKey = PmQueryDWORDValueKey(Handle, L"IdleTimeLengthMs", v18);
                  if ( DWORDValueKey < 0 )
                    break;
                  *(_QWORD *)(v12 + 16) = 10000 * v18[0];
                  DWORDValueKey = PmQueryDWORDValueKey(Handle, L"IdlePowerMw", v18);
                  if ( DWORDValueKey < 0 )
                    break;
                  v15 = Handle;
                  *(_DWORD *)(v12 + 24) = v18[0];
                  ZwClose(v15);
                  v16 = (unsigned __int16)*a1;
                  ++v13;
                  Handle = 0LL;
                  if ( v14 >= v16 )
                    goto LABEL_20;
                }
              }
              else
              {
LABEL_20:
                *(_QWORD *)(v12 + 16) = -1LL;
              }
            }
          }
        }
        break;
      }
    }
  }
  if ( Handle )
    ZwClose(Handle);
  if ( KeyHandle )
    ZwClose(KeyHandle);
  return (unsigned int)DWORDValueKey;
}
