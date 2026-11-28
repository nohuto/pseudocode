/*
 * XREFs of WfpProcessTokenUpdate @ 0x1C0167250
 * Callers:
 *     <none>
 * Callees:
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C0166DA4 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 */

char __fastcall WfpProcessTokenUpdate(PEPROCESS Process, int a2)
{
  struct _KPROCESS *v2; // rbx

  v2 = Process;
  if ( !a2 )
    goto LABEL_4;
  if ( a2 == 1 )
  {
    WfpLookupSecurityDescriptorAndUpdateCount(Process, 0);
    Process = v2;
LABEL_4:
    WfpLookupSecurityDescriptorAndUpdateCount(Process, 1);
  }
  return 1;
}
