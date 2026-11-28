/*
 * XREFs of GetPackageContext @ 0x18010D960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetPackageContext(
        ReservedForLocalUse *this,
        const struct ARI::ProcessPackageGraphEntry *a2,
        __int64 a3,
        _QWORD *a4)
{
  if ( this && a4 )
    return ReservedForLocalUse::GetPackageContextFromPackageGraph(this, a2, a3, a4);
  else
    return 87LL;
}
