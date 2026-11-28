/*
 * XREFs of HIDSM_SendingDxWithWake @ 0x1C0017BD0
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoSendDxIrp @ 0x1C0013580 (HidpFdoSendDxIrp.c)
 */

__int64 __fastcall HIDSM_SendingDxWithWake(__int64 a1)
{
  HidpFdoSendDxIrp(*(POWER_STATE **)(a1 + 960));
  return 2013LL;
}
