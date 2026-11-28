/*
 * XREFs of ??1CApplyPropertiesUndo@@QAE@XZ @ 0x69AB5B7B
 * Callers:
 *     ??1?$unique_ptr@VCApplyPropertiesUndo@@U?$default_delete@VCApplyPropertiesUndo@@@wistd@@@wistd@@QAE@XZ @ 0x69AB5B5C (--1-$unique_ptr@VCApplyPropertiesUndo@@U-$default_delete@VCApplyPropertiesUndo@@@wistd@@@wistd@@.c)
 *     ?_ApplyPropertyChangesToItem@@YGJPAUIShellItem@@PAUIPropertyChangeArray@@PAUITransferAdviseSink@@PAPAU2@@Z @ 0x69AB650C (-_ApplyPropertyChangesToItem@@YGJPAUIShellItem@@PAUIPropertyChangeArray@@PAUITransferAdviseSink@.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CApplyPropertiesUndo::~CApplyPropertiesUndo(CApplyPropertiesUndo *this)
{
  int *v1; // edi
  int *v2; // ebx

  v1 = (int *)((char *)this + 8);
  v2 = (int *)((char *)this + 12);
  if ( *(_DWORD *)this )
    (*(void (__thiscall **)(_DWORD, int, int, _DWORD))(*(_DWORD *)*v1 + 16))(
      *(_DWORD *)(*(_DWORD *)*v1 + 16),
      *v1,
      *v2,
      *((_DWORD *)this + 1));
  SafeRelease<IBrowserProgressSessionProvider>(v1);
  SafeRelease<IBrowserProgressSessionProvider>(v2);
}
