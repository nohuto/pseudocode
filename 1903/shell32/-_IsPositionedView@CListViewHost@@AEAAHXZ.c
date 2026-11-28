/*
 * XREFs of ?_IsPositionedView@CListViewHost@@AEAAHXZ @ 0x1800AFA04
 * Callers:
 *     ?_OnCollectionChanged@CListViewHost@@AEAAXXZ @ 0x1800756A4 (-_OnCollectionChanged@CListViewHost@@AEAAXXZ.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800C4F70 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::_IsPositionedView(CListViewHost *this)
{
  int v1; // edx
  unsigned int v2; // ecx

  if ( (*((_DWORD *)this + 210) & 0x200) != 0 )
    return 0;
  v1 = *((_DWORD *)this + 247);
  v2 = 1;
  if ( (unsigned int)(v1 - 1) > 1 && (unsigned int)(v1 - 5) > 2 )
    return 0;
  return v2;
}
