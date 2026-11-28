/*
 * XREFs of ??1CLayoutDefinition@@UAE@XZ @ 0x69B1328A
 * Callers:
 *     ??_GCLayoutDefinition@@UAEPAXI@Z @ 0x69B13480 (--_GCLayoutDefinition@@UAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Release@CLayoutFolder@@UAGKXZ @ 0x69B14C20 (-Release@CLayoutFolder@@UAGKXZ.c)
 */

void __thiscall CLayoutDefinition::~CLayoutDefinition(CLayoutDefinition *this)
{
  int v2; // eax
  int v3; // ecx

  v2 = *((_DWORD *)this + 3);
  *(_DWORD *)this = &CLayoutDefinition::`vftable'{for `IFrameLayoutDefinition'};
  *((_DWORD *)this + 1) = &CLayoutDefinition::`vftable'{for `IElementClassProvider'};
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  CLayoutFolder::Release(*((CLayoutFolder **)this + 4));
  v3 = *((_DWORD *)this + 5);
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), *((_DWORD *)this + 5));
}
