/*
 * XREFs of NtfsQueryValueKey @ 0x1C017B900
 * Callers:
 *     NtfsUpdateDeveloperModeDynamicRegistrySettings @ 0x1C017A340 (NtfsUpdateDeveloperModeDynamicRegistrySettings.c)
 *     NtfsWatchForDeveloperModePresence @ 0x1C017A480 (NtfsWatchForDeveloperModePresence.c)
 *     NtfsTelemetryReadIoPerfRegistry @ 0x1C017A54C (NtfsTelemetryReadIoPerfRegistry.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C017A680 (NtfsUpdateDynamicRegistrySettings.c)
 *     DriverEntry @ 0x1C025DD54 (DriverEntry.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 */

NTSTATUS __fastcall NtfsQueryValueKey(_UNICODE_STRING *a1, _UNICODE_STRING *a2, ULONG *a3, PVOID *a4, _BYTE *a5)
{
  NTSTATUS result; // eax
  ULONG Length; // edi
  _BYTE *i; // r15
  NTSTATUS v11; // eax
  int v12; // ebx
  PVOID PoolWithTag; // rbx
  __int64 v14; // r8
  HANDLE KeyHandle; // [rsp+30h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-38h] BYREF
  ULONG ResultLength; // [rsp+A0h] [rbp+30h] BYREF

  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = a1;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( result >= 0 )
  {
    if ( a2 )
    {
      Length = *a3;
      for ( i = a5; ; *i = 1 )
      {
        v11 = ZwQueryValueKey(KeyHandle, a2, KeyValueFullInformation, *a4, Length, &ResultLength);
        v12 = v11;
        if ( v11 != -1073741789 && v11 != -2147483643 )
          break;
        if ( Length != *a3 )
          break;
        Length = ResultLength;
        if ( ResultLength > 0x40000 )
        {
          v12 = -1073741670;
          if ( !NtfsStatusDebugFlags )
            break;
          v14 = 1707145LL;
          goto LABEL_22;
        }
        PoolWithTag = ExAllocatePoolWithTag(PagedPool, ResultLength, 0x7866744Eu);
        if ( !PoolWithTag )
        {
          v12 = -1073741670;
          if ( !NtfsStatusDebugFlags )
            break;
          v14 = 1707162LL;
LABEL_22:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, v14);
          break;
        }
        if ( *i )
          ExFreePoolWithTag(*a4, 0);
        *a4 = PoolWithTag;
        *a3 = Length;
      }
      ZwClose(KeyHandle);
      if ( v12 >= 0 && !*((_DWORD *)*a4 + 3) )
      {
        v12 = -1073741772;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 1707199LL);
      }
      return v12;
    }
    else
    {
      ZwClose(KeyHandle);
      return 0;
    }
  }
  return result;
}
