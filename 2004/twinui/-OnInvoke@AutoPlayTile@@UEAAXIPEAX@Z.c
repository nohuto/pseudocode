/*
 * XREFs of ?OnInvoke@AutoPlayTile@@UEAAXIPEAX@Z @ 0x18014DDF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnDownloadComplete@AutoPlayTile@@AEAAJXZ @ 0x180150780 (-_OnDownloadComplete@AutoPlayTile@@AEAAJXZ.c)
 */

void __fastcall AutoPlayTile::OnInvoke(AutoPlayTile *this, int a2, void *a3)
{
  int v3; // edx

  v3 = a2 - 1028;
  if ( v3 )
  {
    if ( v3 == 1 )
      AutoPlayTile::_OnDownloadError((AutoPlayTile *)((char *)this - 368), 9917);
  }
  else
  {
    AutoPlayTile::_OnDownloadComplete((AutoPlayTile *)((char *)this - 368));
  }
}
