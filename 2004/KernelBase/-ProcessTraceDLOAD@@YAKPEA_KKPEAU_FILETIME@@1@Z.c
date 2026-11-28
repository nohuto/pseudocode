/*
 * XREFs of ?ProcessTraceDLOAD@@YAKPEA_KKPEAU_FILETIME@@1@Z @ 0x18010E910
 * Callers:
 *     <none>
 * Callees:
 *     RaiseException @ 0x180034F00 (RaiseException.c)
 */

__int64 __fastcall ProcessTraceDLOAD(unsigned __int64 *a1, __int64 a2, struct _FILETIME *a3, struct _FILETIME *a4)
{
  RaiseException(0x505u, 1u, 0, 0LL);
  return 0LL;
}
