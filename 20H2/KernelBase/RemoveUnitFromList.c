/*
 * XREFs of RemoveUnitFromList @ 0x18007898C
 * Callers:
 *     RegOpenKeyExInternalA @ 0x1800301C0 (RegOpenKeyExInternalA.c)
 *     RegCreateKeyExInternalW @ 0x1800303C0 (RegCreateKeyExInternalW.c)
 *     RegQueryInfoKeyW @ 0x180031550 (RegQueryInfoKeyW.c)
 *     RegQueryValueExA @ 0x180031890 (RegQueryValueExA.c)
 *     RegEnumKeyExW @ 0x180031F30 (RegEnumKeyExW.c)
 *     RegEnumValueW @ 0x180032800 (RegEnumValueW.c)
 *     RegOpenKeyExInternalW @ 0x180033450 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x180033700 (RegQueryValueExW.c)
 *     RegSetValueExW @ 0x180034800 (RegSetValueExW.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800643F0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     DisablePredefinedHandleTableInternal @ 0x180078770 (DisablePredefinedHandleTableInternal.c)
 *     DisablePredefinedHandleTableForIndex @ 0x180078828 (DisablePredefinedHandleTableForIndex.c)
 *     ClosePredefinedHandle @ 0x180078884 (ClosePredefinedHandle.c)
 *     CleanupPredefinedHandles @ 0x1800FE8BC (CleanupPredefinedHandles.c)
 *     RemapPredefinedHandleInternal @ 0x1800FEA40 (RemapPredefinedHandleInternal.c)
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
