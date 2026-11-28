/*
 * XREFs of McGenEventUnregister_EtwEventUnregister @ 0x18008B8D0
 * Callers:
 *     KernelBaseDllInitialize @ 0x180010710 (KernelBaseDllInitialize.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventUnregister_EtwEventUnregister(REGHANDLE *a1)
{
  REGHANDLE v2; // rcx
  ULONG result; // eax

  v2 = *a1;
  if ( !v2 )
    return 0;
  result = EtwEventUnregister(v2);
  *a1 = 0LL;
  return result;
}
