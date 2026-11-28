/*
 * XREFs of UQoSDeletePolicyByNameInternal @ 0x1C013E558
 * Callers:
 *     EQoSDispatchIoctl @ 0x1C0138E98 (EQoSDispatchIoctl.c)
 *     UQoSDeletePolicyByName @ 0x1C013E540 (UQoSDeletePolicyByName.c)
 * Callees:
 *     EQoSDeleteActiveStoreNetPolicy @ 0x1C013A58C (EQoSDeleteActiveStoreNetPolicy.c)
 *     WPP_SF_dZZ @ 0x1C013FDE0 (WPP_SF_dZZ.c)
 */

__int64 __fastcall UQoSDeletePolicyByNameInternal(void *a1, PVOID *a2)
{
  unsigned int active; // ebx
  int v5; // r8d

  active = EQoSDeleteActiveStoreNetPolicy(a1, 1, a2);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_dZZ(*((_QWORD *)WPP_GLOBAL_Control + 3), (_DWORD)a1 + 40, v5, active, (__int64)a1 + 40, (__int64)a2);
  }
  return active;
}
