/*
 * XREFs of ?GetPackageApplicationContextFromPackageGraph@ReservedForLocalUse@@YAJAEBVProcessPackageGraphEntry@ARI@@IIPEAPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@@Z @ 0x1800729B0
 * Callers:
 *     GetCurrentPackageApplicationContext @ 0x180072940 (GetCurrentPackageApplicationContext.c)
 *     GetPackageApplicationContext @ 0x1800CF0B0 (GetPackageApplicationContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ReservedForLocalUse::GetPackageApplicationContextFromPackageGraph(
        ReservedForLocalUse *this,
        const struct ARI::ProcessPackageGraphEntry *a2,
        __int64 a3,
        _QWORD *a4)
{
  unsigned int v4; // eax
  __int64 v5; // rdx
  _DWORD *v6; // rdx
  __int64 v7; // r8

  v4 = (unsigned int)a2;
  v5 = *((_QWORD *)this + 7);
  if ( !v5 )
    return 1168LL;
  if ( v4 >= *(_DWORD *)(v5 + 12) )
    return 1413LL;
  v6 = (_DWORD *)(v5 + 16);
  if ( v4 )
  {
    v7 = v4;
    do
    {
      v6 = (_DWORD *)((char *)v6 + *v6 + ((*v6 & 3) != 0 ? 4 - (*v6 & 3u) : 0));
      --v7;
    }
    while ( v7 );
  }
  if ( !v6 )
    return 1413LL;
  *a4 = v6;
  return 0LL;
}
