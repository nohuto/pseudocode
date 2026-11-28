/*
 * XREFs of ?get_Count@CFolderItemsMultiLevel@@UEAAJPEAJ@Z @ 0x180501B60
 * Callers:
 *     ?InvokeVerbEx@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@0@Z @ 0x1805011D0 (-InvokeVerbEx@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@0@Z.c)
 *     ?_GetUIObjectOf@CFolderItemsMultiLevel@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805018F8 (-_GetUIObjectOf@CFolderItemsMultiLevel@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_GetHDPACount@CFolderItemsMultiLevel@@IEAAIXZ @ 0x1805018D4 (-_GetHDPACount@CFolderItemsMultiLevel@@IEAAIXZ.c)
 */

__int64 __fastcall CFolderItemsMultiLevel::get_Count(CFolderItemsMultiLevel *this, int *a2)
{
  __int64 v2; // r8
  unsigned int v3; // ebx

  v2 = *((_QWORD *)this + 11);
  v3 = -2147467259;
  if ( v2 )
  {
    v3 = *(_DWORD *)(v2 + 24) != 0 ? 0x80070005 : 0;
    if ( !*(_DWORD *)(v2 + 24) )
      *a2 = CFolderItemsMultiLevel::_GetHDPACount(this);
  }
  return v3;
}
