/*
 * XREFs of ?GetPackageContextFromPackageGraph@ReservedForLocalUse@@YAJAEBVProcessPackageGraphEntry@ARI@@IIPEAPEAU_PACKAGE_CONTEXT_REFERENCE@@@Z @ 0x1800057B8
 * Callers:
 *     GetCurrentPackageContext @ 0x180005740 (GetCurrentPackageContext.c)
 *     GetPackageContext @ 0x1800E1F10 (GetPackageContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ReservedForLocalUse::GetPackageContextFromPackageGraph(
        ReservedForLocalUse *this,
        const struct ARI::ProcessPackageGraphEntry *a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v4; // r8
  _DWORD *v5; // r8
  __int64 v7; // r10

  v4 = *((_QWORD *)this + 7);
  if ( (unsigned int)a2 >= *(_DWORD *)(v4 + 12) )
    return 1413LL;
  v5 = (_DWORD *)(v4 + 16);
  if ( (_DWORD)a2 )
  {
    v7 = (unsigned int)a2;
    do
    {
      v5 = (_DWORD *)((char *)v5 + *v5 + ((*v5 & 3) != 0 ? 4 - (*v5 & 3u) : 0));
      --v7;
    }
    while ( v7 );
  }
  if ( !v5 )
    return 1413LL;
  *a4 = v5;
  return 0LL;
}
