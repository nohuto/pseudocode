/*
 * XREFs of RemoveUnitFromList @ 0x180071CB4
 * Callers:
 *     RegCreateKeyExInternalW @ 0x180026020 (RegCreateKeyExInternalW.c)
 *     RegOpenKeyExInternalA @ 0x180026430 (RegOpenKeyExInternalA.c)
 *     RegQueryValueExA @ 0x1800269F0 (RegQueryValueExA.c)
 *     RegEnumValueW @ 0x180026F40 (RegEnumValueW.c)
 *     RegQueryInfoKeyW @ 0x180027A30 (RegQueryInfoKeyW.c)
 *     RegEnumKeyExW @ 0x180027F20 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x1800287B0 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x180028B60 (RegQueryValueExW.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180029FA0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     DisablePredefinedHandleTableInternal @ 0x180071AA0 (DisablePredefinedHandleTableInternal.c)
 *     DisablePredefinedHandleTableForIndex @ 0x180071B58 (DisablePredefinedHandleTableForIndex.c)
 *     ClosePredefinedHandle @ 0x180071BB0 (ClosePredefinedHandle.c)
 *     CleanupPredefinedHandles @ 0x1800D6098 (CleanupPredefinedHandles.c)
 *     RemapPredefinedHandleInternal @ 0x1800D6220 (RemapPredefinedHandleInternal.c)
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
