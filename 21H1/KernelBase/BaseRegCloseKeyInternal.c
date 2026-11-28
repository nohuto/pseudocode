/*
 * XREFs of BaseRegCloseKeyInternal @ 0x18006B294
 * Callers:
 *     RegSetValueExW @ 0x18002AF30 (RegSetValueExW.c)
 *     RegCreateKeyExInternalW @ 0x18002B3E0 (RegCreateKeyExInternalW.c)
 *     RegQueryInfoKeyW @ 0x18002C800 (RegQueryInfoKeyW.c)
 *     RegQueryValueExA @ 0x18002CB40 (RegQueryValueExA.c)
 *     RegEnumKeyExW @ 0x18002D040 (RegEnumKeyExW.c)
 *     RegEnumValueW @ 0x18002D800 (RegEnumValueW.c)
 *     RegQueryValueExW @ 0x18002E8B0 (RegQueryValueExW.c)
 *     RegOpenKeyExInternalA @ 0x180030640 (RegOpenKeyExInternalA.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180031DC0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     DisablePredefinedHandleTableInternal @ 0x180071530 (DisablePredefinedHandleTableInternal.c)
 *     ClosePredefinedHandle @ 0x180071644 (ClosePredefinedHandle.c)
 *     CleanupPredefinedHandles @ 0x1800DBF5C (CleanupPredefinedHandles.c)
 * Callees:
 *     EnumTableRemoveKey @ 0x180065E6C (EnumTableRemoveKey.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x1800767A0 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008EA68 (IsBaseRegCloseKeyPresent.c)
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
