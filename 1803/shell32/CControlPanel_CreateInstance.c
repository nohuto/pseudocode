/*
 * XREFs of CControlPanel_CreateInstance @ 0x1800A0360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanel_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CControlPanelFolder_CreateInstance(0, a1, a2, a3);
}
