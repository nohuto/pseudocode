/*
 * XREFs of RemoveUnitFromList @ 0x180071D0C
 * Callers:
 *     RegSetValueExW @ 0x18002B340 (RegSetValueExW.c)
 *     RegCreateKeyExInternalW @ 0x18002B7F0 (RegCreateKeyExInternalW.c)
 *     RegQueryInfoKeyW @ 0x18002CC10 (RegQueryInfoKeyW.c)
 *     RegQueryValueExA @ 0x18002CF50 (RegQueryValueExA.c)
 *     RegEnumKeyExW @ 0x18002D450 (RegEnumKeyExW.c)
 *     RegEnumValueW @ 0x18002DC10 (RegEnumValueW.c)
 *     RegOpenKeyExInternalW @ 0x18002EA10 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18002ECC0 (RegQueryValueExW.c)
 *     RegOpenKeyExInternalA @ 0x180030A50 (RegOpenKeyExInternalA.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800321D0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     DisablePredefinedHandleTableInternal @ 0x180071AF0 (DisablePredefinedHandleTableInternal.c)
 *     DisablePredefinedHandleTableForIndex @ 0x180071BA8 (DisablePredefinedHandleTableForIndex.c)
 *     ClosePredefinedHandle @ 0x180071C04 (ClosePredefinedHandle.c)
 *     CleanupPredefinedHandles @ 0x1800DBF7C (CleanupPredefinedHandles.c)
 *     RemapPredefinedHandleInternal @ 0x1800DC100 (RemapPredefinedHandleInternal.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RemoveUnitFromList(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // r8

  result = *(_QWORD *)(a1 + 24);
  v3 = a1;
  if ( a1 != a2 )
  {
    while ( result != a2 )
    {
      v3 = result;
      result = *(_QWORD *)(result + 24);
    }
    *(_QWORD *)(v3 + 24) = *(_QWORD *)(a2 + 24);
    return a1;
  }
  return result;
}
