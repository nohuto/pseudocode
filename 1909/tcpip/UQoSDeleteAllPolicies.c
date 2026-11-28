/*
 * XREFs of UQoSDeleteAllPolicies @ 0x1C0171DE0
 * Callers:
 *     UQoSCleanupClient @ 0x1C0171B40 (UQoSCleanupClient.c)
 * Callees:
 *     EQoSDeleteActiveStoreNetPolicy @ 0x1C016E204 (EQoSDeleteActiveStoreNetPolicy.c)
 *     WPP_SF_Z @ 0x1C0171440 (WPP_SF_Z.c)
 */

PDEVICE_OBJECT *__fastcall UQoSDeleteAllPolicies(PVOID *a1)
{
  PDEVICE_OBJECT *result; // rax

  EQoSDeleteActiveStoreNetPolicy(a1[7], 2, a1);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    return (PDEVICE_OBJECT *)WPP_SF_Z(
                               *((_QWORD *)WPP_GLOBAL_Control + 3),
                               0x30u,
                               (__int64)&WPP_5ceebab31780378b57563945e82f2085_Traceguids,
                               (const wchar_t *)a1[7] + 20);
  }
  return result;
}
