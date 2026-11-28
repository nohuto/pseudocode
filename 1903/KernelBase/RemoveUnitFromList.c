/*
 * XREFs of RemoveUnitFromList @ 0x1800708E4
 * Callers:
 *     RegCreateKeyExInternalW @ 0x18002ED60 (RegCreateKeyExInternalW.c)
 *     RegQueryValueExA @ 0x18002F6E0 (RegQueryValueExA.c)
 *     RegEnumKeyExW @ 0x180030720 (RegEnumKeyExW.c)
 *     RegQueryInfoKeyW @ 0x180030940 (RegQueryInfoKeyW.c)
 *     RegEnumValueW @ 0x180030C70 (RegEnumValueW.c)
 *     RegOpenKeyExInternalW @ 0x180031F60 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x180032210 (RegQueryValueExW.c)
 *     RegOpenKeyExInternalA @ 0x180034030 (RegOpenKeyExInternalA.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180034C60 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     DisablePredefinedHandleTableInternal @ 0x1800706D0 (DisablePredefinedHandleTableInternal.c)
 *     DisablePredefinedHandleTableForIndex @ 0x180070788 (DisablePredefinedHandleTableForIndex.c)
 *     ClosePredefinedHandle @ 0x1800707E0 (ClosePredefinedHandle.c)
 *     CleanupPredefinedHandles @ 0x1800D52F8 (CleanupPredefinedHandles.c)
 *     RemapPredefinedHandleInternal @ 0x1800D5480 (RemapPredefinedHandleInternal.c)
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
