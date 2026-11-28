/*
 * XREFs of IsActionDrop @ 0x1C012190C
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C003EF80 (WfpProcessOutTransportStackIndication.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0048460 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsActionDrop(int a1)
{
  return a1 != 1;
}
