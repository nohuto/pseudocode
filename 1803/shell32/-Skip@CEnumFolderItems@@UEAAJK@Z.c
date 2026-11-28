/*
 * XREFs of ?Skip@CEnumFolderItems@@UEAAJK@Z @ 0x18048DAA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetHDPACount@CFolderItems@@IEAAIXZ @ 0x18048DDC0 (-_GetHDPACount@CFolderItems@@IEAAIXZ.c)
 */

__int64 __fastcall CEnumFolderItems::Skip(CEnumFolderItems *this, int a2)
{
  unsigned int v3; // edi

  v3 = a2 + *((_DWORD *)this + 6);
  if ( v3 >= CFolderItems::_GetHDPACount(*((CFolderItems **)this + 2)) )
    return 1LL;
  *((_DWORD *)this + 6) = v3;
  return 0LL;
}
