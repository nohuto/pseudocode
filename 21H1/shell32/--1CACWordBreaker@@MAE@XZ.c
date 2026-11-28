/*
 * XREFs of ??1CACWordBreaker@@MAE@XZ @ 0x69C54F8E
 * Callers:
 *     ??_ECACWordBreaker@@MAEPAXI@Z @ 0x69BA0C90 (--_ECACWordBreaker@@MAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CACWordBreaker::~CACWordBreaker(CACWordBreaker *this)
{
  _DWORD *v2; // esi
  struct _DPA *v3; // eax
  int v4; // ecx

  v2 = (_DWORD *)((char *)this + 12);
  *(_DWORD *)this = &CACWordBreaker::`vftable';
  v3 = (struct _DPA *)*((_DWORD *)this + 3);
  if ( v3 )
  {
    DPA_DestroyCallback(v3, DPA_ILFreeCB<void>, 0);
    *v2 = 0;
  }
  v4 = *((_DWORD *)this + 2);
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), *((_DWORD *)this + 2));
}
