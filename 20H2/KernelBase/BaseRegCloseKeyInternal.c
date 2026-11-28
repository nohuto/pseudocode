/*
 * XREFs of BaseRegCloseKeyInternal @ 0x1800721A4
 * Callers:
 *     RegOpenKeyExInternalA @ 0x1800301C0 (RegOpenKeyExInternalA.c)
 *     RegCreateKeyExInternalW @ 0x1800303C0 (RegCreateKeyExInternalW.c)
 *     RegQueryInfoKeyW @ 0x180031550 (RegQueryInfoKeyW.c)
 *     RegQueryValueExA @ 0x180031890 (RegQueryValueExA.c)
 *     RegEnumKeyExW @ 0x180031F30 (RegEnumKeyExW.c)
 *     RegEnumValueW @ 0x180032800 (RegEnumValueW.c)
 *     RegQueryValueExW @ 0x180033700 (RegQueryValueExW.c)
 *     RegSetValueExW @ 0x180034800 (RegSetValueExW.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800643F0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     DisablePredefinedHandleTableInternal @ 0x180078770 (DisablePredefinedHandleTableInternal.c)
 *     ClosePredefinedHandle @ 0x180078884 (ClosePredefinedHandle.c)
 *     CleanupPredefinedHandles @ 0x1800FE8BC (CleanupPredefinedHandles.c)
 * Callees:
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x180002380 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     EnumTableRemoveKey @ 0x1800023B8 (EnumTableRemoveKey.c)
 *     IsBaseRegCloseKeyPresent @ 0x180095EC8 (IsBaseRegCloseKeyPresent.c)
 */

ULONG __fastcall BaseRegCloseKeyInternal(__int64 *a1)
{
  __int64 v1; // rbx
  int v3; // eax
  char v5; // al
  int v6; // ecx
  char *ClassesEnumTableAddressInternal; // rax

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
      EnumTableRemoveKey((__int64)ClassesEnumTableAddressInternal, v1, 2);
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
