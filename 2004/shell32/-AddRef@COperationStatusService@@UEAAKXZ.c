/*
 * XREFs of ?AddRef@COperationStatusService@@UEAAKXZ @ 0x1800DB160
 * Callers:
 *     ?AddRef@CBitBucketDropTarget@@WFA@EAAKXZ @ 0x18012EAE0 (-AddRef@CBitBucketDropTarget@@WFA@EAAKXZ.c)
 *     ?AddRef@CSharePointView@@WBA@EAAKXZ @ 0x1801307C0 (-AddRef@CSharePointView@@WBA@EAAKXZ.c)
 *     ?AddRef@CSharePointView@@WCA@EAAKXZ @ 0x1801307D0 (-AddRef@CSharePointView@@WCA@EAAKXZ.c)
 *     ?AddRef@CLayoutFolder@@WCI@EAAKXZ @ 0x1801307E0 (-AddRef@CLayoutFolder@@WCI@EAAKXZ.c)
 *     ?AddRef@CSharePointView@@WDA@EAAKXZ @ 0x1801307F0 (-AddRef@CSharePointView@@WDA@EAAKXZ.c)
 *     ?AddRef@CLayoutFolder@@WDI@EAAKXZ @ 0x180130800 (-AddRef@CLayoutFolder@@WDI@EAAKXZ.c)
 *     ?AddRef@CSharePointView@@WEA@EAAKXZ @ 0x180130810 (-AddRef@CSharePointView@@WEA@EAAKXZ.c)
 *     ?AddRef@CLayoutFolder@@WEI@EAAKXZ @ 0x180130820 (-AddRef@CLayoutFolder@@WEI@EAAKXZ.c)
 *     ?AddRef@COperationStatusService@@W7EAAKXZ @ 0x180130B20 (-AddRef@COperationStatusService@@W7EAAKXZ.c)
 *     ?AddRef@COperationStatusService@@WBI@EAAKXZ @ 0x180130B30 (-AddRef@COperationStatusService@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusService::AddRef(COperationStatusService *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 22);
}
