/*
 * XREFs of ?LastCopyError@CFSTransfer@@UEAAJPEAW4LAST_COPYITEM_ERROR_TYPE@@@Z @ 0x1800AA2C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSTransfer::LastCopyError(CFSTransfer *this, enum LAST_COPYITEM_ERROR_TYPE *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 31);
  return 0LL;
}
