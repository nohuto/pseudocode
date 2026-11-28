/*
 * XREFs of ResolveDelayLoadsFromDll @ 0x180123520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __cdecl ResolveDelayLoadsFromDll(PVOID ParentModuleBase, PCSTR TargetDllName, ULONG Flags)
{
  return LdrResolveDelayLoadsFromDll(ParentModuleBase, TargetDllName, Flags);
}
