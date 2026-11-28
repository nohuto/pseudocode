/*
 * XREFs of BaseRegCloseKeyInternal @ 0x18006DC90
 * Callers:
 *     RegCreateKeyExInternalW @ 0x18002EF40 (RegCreateKeyExInternalW.c)
 *     RegQueryValueExA @ 0x18002F8C0 (RegQueryValueExA.c)
 *     RegEnumKeyExW @ 0x180030900 (RegEnumKeyExW.c)
 *     RegQueryInfoKeyW @ 0x180030B20 (RegQueryInfoKeyW.c)
 *     RegEnumValueW @ 0x180030E50 (RegEnumValueW.c)
 *     RegQueryValueExW @ 0x1800323F0 (RegQueryValueExW.c)
 *     RegOpenKeyExInternalA @ 0x180034210 (RegOpenKeyExInternalA.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180034E40 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     DisablePredefinedHandleTableInternal @ 0x180071060 (DisablePredefinedHandleTableInternal.c)
 *     ClosePredefinedHandle @ 0x180071170 (ClosePredefinedHandle.c)
 *     CleanupPredefinedHandles @ 0x1800D4DD8 (CleanupPredefinedHandles.c)
 * Callees:
 *     EnumTableRemoveKey @ 0x18000E7A0 (EnumTableRemoveKey.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x180077160 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008AC50 (IsBaseRegCloseKeyPresent.c)
 */

ULONG __fastcall BaseRegCloseKeyInternal(__int64 *a1)
{
  __int64 v1; // rbx
  int v3; // eax
  char v5; // al
  int v6; // ecx
  __int64 ClassesEnumTableAddressInternal; // rax

  v1 = *a1;
  if ( *a1 == -2147483644 || v1 == -2147483568 || v1 == -2147483552 )
  {
    v5 = IsBaseRegCloseKeyPresent(a1);
    v6 = 0;
    if ( v5 )
      return PerfRegCloseKey(a1);
    return v6;
  }
  else
  {
    if ( (v1 & 2) != 0 )
    {
      ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal();
      EnumTableRemoveKey(ClassesEnumTableAddressInternal, v1, 2);
      v1 = *a1;
    }
    v3 = NtClose((HANDLE)v1);
    if ( v3 < 0 )
    {
      return RtlNtStatusToDosError(v3);
    }
    else
    {
      *a1 = 0LL;
      return 0;
    }
  }
}
