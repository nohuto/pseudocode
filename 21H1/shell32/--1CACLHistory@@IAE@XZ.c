/*
 * XREFs of ??1CACLHistory@@IAE@XZ @ 0x69BA6FD0
 * Callers:
 *     ?Clone@CACLHistory@@UAGJPAPAUIEnumString@@@Z @ 0x69BA7070 (-Clone@CACLHistory@@UAGJPAPAUIEnumString@@@Z.c)
 *     ?Release@CACLHistory@@UAGKXZ @ 0x69BA7240 (-Release@CACLHistory@@UAGKXZ.c)
 *     _CACLHistory_CreateInstance@12 @ 0x69BA77E0 (_CACLHistory_CreateInstance@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CACLHistory::~CACLHistory(CACLHistory *this)
{
  int v2; // ecx
  int v3; // ecx

  v2 = *((_DWORD *)this + 3);
  *(_DWORD *)this = &CACLHistory::`vftable';
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
    *((_DWORD *)this + 3) = 0;
  }
  v3 = *((_DWORD *)this + 2);
  if ( v3 )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), *((_DWORD *)this + 2));
    *((_DWORD *)this + 2) = 0;
  }
  if ( *((_DWORD *)this + 7) )
  {
    DSA_DestroyCallback(*((HDSA *)this + 7), CACLHistory::_FreeAlternateDataItem, 0);
    *((_DWORD *)this + 7) = 0;
  }
  if ( *((_DWORD *)this + 4) )
  {
    CoTaskMemFree(*((LPVOID *)this + 4));
    *((_DWORD *)this + 4) = 0;
  }
}
