/*
 * XREFs of RemoveUnitFromList @ 0x1800624AC
 * Callers:
 *     RegCreateKeyExInternalW @ 0x18002D740 (RegCreateKeyExInternalW.c)
 *     RegOpenKeyExInternalA @ 0x18002E700 (RegOpenKeyExInternalA.c)
 *     RegEnumValueW @ 0x18002EA40 (RegEnumValueW.c)
 *     RegQueryValueExA @ 0x18002F4C0 (RegQueryValueExA.c)
 *     RegQueryInfoKeyW @ 0x18002F820 (RegQueryInfoKeyW.c)
 *     RegEnumKeyExW @ 0x18002FD00 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x1800305D0 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x1800308B0 (RegQueryValueExW.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800577C0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     DisablePredefinedHandleTableInternal @ 0x1800622C0 (DisablePredefinedHandleTableInternal.c)
 *     DisablePredefinedHandleTableForIndex @ 0x180062340 (DisablePredefinedHandleTableForIndex.c)
 *     ClosePredefinedHandle @ 0x18006237C (ClosePredefinedHandle.c)
 *     CleanupPredefinedHandles @ 0x1800C0D60 (CleanupPredefinedHandles.c)
 *     RemapPredefinedHandleInternal @ 0x1800C0F40 (RemapPredefinedHandleInternal.c)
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
