/*
 * XREFs of RemoveUnitFromList @ 0x180071274
 * Callers:
 *     RegCreateKeyExInternalW @ 0x18002EF40 (RegCreateKeyExInternalW.c)
 *     RegQueryValueExA @ 0x18002F8C0 (RegQueryValueExA.c)
 *     RegEnumKeyExW @ 0x180030900 (RegEnumKeyExW.c)
 *     RegQueryInfoKeyW @ 0x180030B20 (RegQueryInfoKeyW.c)
 *     RegEnumValueW @ 0x180030E50 (RegEnumValueW.c)
 *     RegOpenKeyExInternalW @ 0x180032140 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x1800323F0 (RegQueryValueExW.c)
 *     RegOpenKeyExInternalA @ 0x180034210 (RegOpenKeyExInternalA.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180034E40 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     DisablePredefinedHandleTableInternal @ 0x180071060 (DisablePredefinedHandleTableInternal.c)
 *     DisablePredefinedHandleTableForIndex @ 0x180071118 (DisablePredefinedHandleTableForIndex.c)
 *     ClosePredefinedHandle @ 0x180071170 (ClosePredefinedHandle.c)
 *     CleanupPredefinedHandles @ 0x1800D4DD8 (CleanupPredefinedHandles.c)
 *     RemapPredefinedHandleInternal @ 0x1800D4F60 (RemapPredefinedHandleInternal.c)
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
