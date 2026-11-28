/*
 * XREFs of ??1CDelegateAccessibleImpl@@MAE@XZ @ 0x698C232F
 * Callers:
 *     ??1CAutoComplete@@MAE@XZ @ 0x698C2052 (--1CAutoComplete@@MAE@XZ.c)
 *     ??_GCDelegateAccessibleImpl@@MAEPAXI@Z @ 0x69CBE4C0 (--_GCDelegateAccessibleImpl@@MAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CDelegateAccessibleImpl::~CDelegateAccessibleImpl(CDelegateAccessibleImpl *this)
{
  int v1; // ecx

  *(_DWORD *)this = &CDelegateAccessibleImpl::`vftable';
  v1 = *((_DWORD *)this + 1);
  if ( v1 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 8))(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
}
