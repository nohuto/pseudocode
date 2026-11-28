/*
 * XREFs of ?AddRef@COperationStatusService@@UEAAKXZ @ 0x1800A91C0
 * Callers:
 *     ?AddRef@CSharePointView@@WCA@EAAKXZ @ 0x1800F0930 (-AddRef@CSharePointView@@WCA@EAAKXZ.c)
 *     ?AddRef@COperationStatusService@@WBI@EAAKXZ @ 0x1800F0C00 (-AddRef@COperationStatusService@@WBI@EAAKXZ.c)
 *     ?AddRef@COperationStatusService@@W7EAAKXZ @ 0x1800F1160 (-AddRef@COperationStatusService@@W7EAAKXZ.c)
 *     ?AddRef@CBitBucketDropTarget@@WFA@EAAKXZ @ 0x1800F1170 (-AddRef@CBitBucketDropTarget@@WFA@EAAKXZ.c)
 *     ?AddRef@CLayoutFolder@@WCI@EAAKXZ @ 0x1800F64F0 (-AddRef@CLayoutFolder@@WCI@EAAKXZ.c)
 *     ?AddRef@CSharePointView@@WDA@EAAKXZ @ 0x1800F6500 (-AddRef@CSharePointView@@WDA@EAAKXZ.c)
 *     ?AddRef@CLayoutFolder@@WDI@EAAKXZ @ 0x1800F6510 (-AddRef@CLayoutFolder@@WDI@EAAKXZ.c)
 *     ?AddRef@CSharePointView@@WEA@EAAKXZ @ 0x1800F6520 (-AddRef@CSharePointView@@WEA@EAAKXZ.c)
 *     ?AddRef@CLayoutFolder@@WEI@EAAKXZ @ 0x1800F6530 (-AddRef@CLayoutFolder@@WEI@EAAKXZ.c)
 *     ?AddRef@CSharePointView@@WBA@EAAKXZ @ 0x1800F74C0 (-AddRef@CSharePointView@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusService::AddRef(COperationStatusService *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 22);
}
