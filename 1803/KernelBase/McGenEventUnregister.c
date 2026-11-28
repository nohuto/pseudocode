/*
 * XREFs of McGenEventUnregister @ 0x180077E90
 * Callers:
 *     KernelBaseDllInitialize @ 0x180007FA0 (KernelBaseDllInitialize.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventUnregister(REGHANDLE *a1)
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
