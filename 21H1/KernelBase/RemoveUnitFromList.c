/*
 * XREFs of RemoveUnitFromList @ 0x18007174C
 * Callers:
 *     RegSetValueExW @ 0x18002AF30 (RegSetValueExW.c)
 *     RegCreateKeyExInternalW @ 0x18002B3E0 (RegCreateKeyExInternalW.c)
 *     RegQueryInfoKeyW @ 0x18002C800 (RegQueryInfoKeyW.c)
 *     RegQueryValueExA @ 0x18002CB40 (RegQueryValueExA.c)
 *     RegEnumKeyExW @ 0x18002D040 (RegEnumKeyExW.c)
 *     RegEnumValueW @ 0x18002D800 (RegEnumValueW.c)
 *     RegOpenKeyExInternalW @ 0x18002E600 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18002E8B0 (RegQueryValueExW.c)
 *     RegOpenKeyExInternalA @ 0x180030640 (RegOpenKeyExInternalA.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180031DC0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     DisablePredefinedHandleTableInternal @ 0x180071530 (DisablePredefinedHandleTableInternal.c)
 *     DisablePredefinedHandleTableForIndex @ 0x1800715E8 (DisablePredefinedHandleTableForIndex.c)
 *     ClosePredefinedHandle @ 0x180071644 (ClosePredefinedHandle.c)
 *     CleanupPredefinedHandles @ 0x1800DBF5C (CleanupPredefinedHandles.c)
 *     RemapPredefinedHandleInternal @ 0x1800DC0E0 (RemapPredefinedHandleInternal.c)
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
