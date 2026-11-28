/*
 * XREFs of WfpAlepCalloutsUnregister @ 0x1C016B5B8
 * Callers:
 *     WfpAleInitialize @ 0x1C00A21E8 (WfpAleInitialize.c)
 *     WfpAlepCalloutsRegister @ 0x1C00A5824 (WfpAlepCalloutsRegister.c)
 *     WfpAleUninitialize @ 0x1C015C120 (WfpAleUninitialize.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall WfpAlepCalloutsUnregister(__int64 a1)
{
  __int64 v1; // rdi
  const GUID **v2; // rbx
  NTSTATUS result; // eax

  if ( a1 )
  {
    v1 = a1;
    v2 = (const GUID **)&callouts;
    do
    {
      result = FwpsCalloutUnregisterByKey0(*v2);
      v2 += 4;
      --v1;
    }
    while ( v1 );
  }
  return result;
}
