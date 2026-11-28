/*
 * XREFs of ?get_Count@CFolderItemVerbs@@UEAAJPEAJ@Z @ 0x1805006B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderItemVerbs::get_Count(HMENU *this, int *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !a2 )
    return 2147942487LL;
  *a2 = 0;
  if ( *((_DWORD *)this + 4) )
    return (unsigned int)-2147024891;
  else
    *a2 = GetMenuItemCount(this[11]);
  return v2;
}
