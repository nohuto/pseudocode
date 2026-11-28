/*
 * XREFs of ?_SelectionContainsItems@@YA_NPEAUIShellItemArray@@PEAK@Z @ 0x18023DAFC
 * Callers:
 *     ?GetState@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180236480 (-GetState@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_EnsurePlayMusicMode@CPlayMusicCommand@@AEAAXPEAUIShellItemArray@@@Z @ 0x18023A924 (-_EnsurePlayMusicMode@CPlayMusicCommand@@AEAAXPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1801C764C (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 */

bool __fastcall _SelectionContainsItems(struct IShellItemArray *a1, unsigned int *a2)
{
  unsigned int v2; // eax
  bool v4; // sf
  bool v5; // cl
  unsigned int v7; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v7 = 0;
  v5 = 0;
  if ( a1 )
  {
    v4 = (int)IShellItemArray_GetEstimatedCount(a1, &v7) < 0;
    v2 = v7;
    if ( !v4 )
    {
      if ( v7 )
        v5 = 1;
    }
  }
  if ( a2 )
    *a2 = v2;
  return v5;
}
