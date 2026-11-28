/*
 * XREFs of BaseRegCloseKeyInternal @ 0x18006B854
 * Callers:
 *     RegSetValueExW @ 0x18002B340 (RegSetValueExW.c)
 *     RegCreateKeyExInternalW @ 0x18002B7F0 (RegCreateKeyExInternalW.c)
 *     RegQueryInfoKeyW @ 0x18002CC10 (RegQueryInfoKeyW.c)
 *     RegQueryValueExA @ 0x18002CF50 (RegQueryValueExA.c)
 *     RegEnumKeyExW @ 0x18002D450 (RegEnumKeyExW.c)
 *     RegEnumValueW @ 0x18002DC10 (RegEnumValueW.c)
 *     RegQueryValueExW @ 0x18002ECC0 (RegQueryValueExW.c)
 *     RegOpenKeyExInternalA @ 0x180030A50 (RegOpenKeyExInternalA.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800321D0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     DisablePredefinedHandleTableInternal @ 0x180071AF0 (DisablePredefinedHandleTableInternal.c)
 *     ClosePredefinedHandle @ 0x180071C04 (ClosePredefinedHandle.c)
 *     CleanupPredefinedHandles @ 0x1800DBF7C (CleanupPredefinedHandles.c)
 * Callees:
 *     EnumTableRemoveKey @ 0x18006642C (EnumTableRemoveKey.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x180076DA0 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008F058 (IsBaseRegCloseKeyPresent.c)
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
