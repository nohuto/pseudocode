/*
 * XREFs of SetSelectiveSuspendRegistryFlag @ 0x1C0015C10
 * Callers:
 *     <none>
 * Callees:
 *     SetPdoRegistryParameter @ 0x1C002C414 (SetPdoRegistryParameter.c)
 */

__int64 __fastcall SetSelectiveSuspendRegistryFlag(__int64 a1, __int64 a2)
{
  return SetPdoRegistryParameter(*(PDEVICE_OBJECT *)(a2 + 224), 4u);
}
