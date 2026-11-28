/*
 * XREFs of ?Release@COperationStatusService@@UEAAKXZ @ 0x180278610
 * Callers:
 *     ?Release@COperationStatusService@@W7EAAKXZ @ 0x1800F0CA0 (-Release@COperationStatusService@@W7EAAKXZ.c)
 *     ?Release@COperationStatusService@@WBA@EAAKXZ @ 0x1800F0CB0 (-Release@COperationStatusService@@WBA@EAAKXZ.c)
 *     ?Release@COperationStatusService@@WBI@EAAKXZ @ 0x1800F0CC0 (-Release@COperationStatusService@@WBI@EAAKXZ.c)
 *     ?_AnimateTiles@COperationStatusService@@AEAAXXZ @ 0x180279BA8 (-_AnimateTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z @ 0x180280318 (-_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z.c)
 *     ?s_CreateInstance@COperationStatusService@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180286490 (-s_CreateInstance@COperationStatusService@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_ECOperationStatusService@@EEAAPEAXI@Z @ 0x180272370 (--_ECOperationStatusService@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall COperationStatusService::Release(COperationStatusService *this)
{
  unsigned __int32 v1; // ebx
  COperationStatusService *v2; // rcx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 22);
  if ( !v1 )
  {
    v2 = (COperationStatusService *)((char *)this - 48);
    if ( v2 )
      COperationStatusService::`vector deleting destructor'(v2, 1);
  }
  return v1;
}
