/*
 * XREFs of ?OnInvoke@AutoPlayTile@@UEAAXIPEAX@Z @ 0x1801BAEC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnDownloadComplete@AutoPlayTile@@AEAAJXZ @ 0x1801BD460 (-_OnDownloadComplete@AutoPlayTile@@AEAAJXZ.c)
 */

void __fastcall AutoPlayTile::OnInvoke(AutoPlayTile *this, unsigned int nType, void *pData)
{
  int v3; // edx

  v3 = nType - 1028;
  if ( v3 )
  {
    if ( v3 == 1 )
      AutoPlayTile::_OnDownloadError((AutoPlayTile *)((char *)this - 360), 9917);
  }
  else
  {
    AutoPlayTile::_OnDownloadComplete((AutoPlayTile *)((char *)this - 360));
  }
}
