/*
 * XREFs of ??0CApplyPropertiesUndo@@QAE@XZ @ 0x69AB5A8F
 * Callers:
 *     ??$make_unique_nothrow@VCApplyPropertiesUndo@@$$V@wil@@YG?AV?$unique_ptr@VCApplyPropertiesUndo@@U?$default_delete@VCApplyPropertiesUndo@@@wistd@@@wistd@@XZ @ 0x69AB5A50 (--$make_unique_nothrow@VCApplyPropertiesUndo@@$$V@wil@@YG-AV-$unique_ptr@VCApplyPropertiesUndo@@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetThreadUndoManager@8 @ 0x698DF520 (_SHGetThreadUndoManager@8.c)
 */

CApplyPropertiesUndo *__thiscall CApplyPropertiesUndo::CApplyPropertiesUndo(CApplyPropertiesUndo *this)
{
  _DWORD *v2; // esi
  LPVOID *v3; // ebx
  uintptr_t v5; // [esp-8h] [ebp-14h]

  HIDWORD(v5) = 1;
  v2 = (_DWORD *)((char *)this + 8);
  *(_DWORD *)this = 0;
  v3 = (LPVOID *)((char *)this + 12);
  *((_DWORD *)this + 1) = 0;
  LODWORD(v5) = (char *)this + 8;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  if ( SHGetThreadUndoManager(v5) >= 0
    && CoCreateInstance(&CLSID_CommonParentUndoUnit, 0, 1u, &_GUID_a1faf330_ef97_11ce_9bc9_00aa00608e01, v3) >= 0 )
  {
    *(_DWORD *)this = (*(int (__thiscall **)(_DWORD, _DWORD, LPVOID))(*(_DWORD *)*v2 + 12))(
                        *(_DWORD *)(*(_DWORD *)*v2 + 12),
                        *v2,
                        *v3) >= 0;
  }
  return this;
}
