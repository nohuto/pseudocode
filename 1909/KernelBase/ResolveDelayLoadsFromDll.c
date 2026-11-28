/*
 * XREFs of ResolveDelayLoadsFromDll @ 0x1800F6620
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
