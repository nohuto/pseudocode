/*
 * XREFs of ??0CPropertyStoreUndoUnit@@QAE@ABU_GUID@@I@Z @ 0x69AB5B1B
 * Callers:
 *     ??0CApplyPropertiesUndoUnit@@QAE@XZ @ 0x69AB5AEF (--0CApplyPropertiesUndoUnit@@QAE@XZ.c)
 * Callees:
 *     <none>
 */

CPropertyStoreUndoUnit *__thiscall CPropertyStoreUndoUnit::CPropertyStoreUndoUnit(
        CPropertyStoreUndoUnit *this,
        const struct _GUID *a2,
        unsigned int a3)
{
  CPropertyStoreUndoUnit *result; // eax

  *(_DWORD *)this = &CPropertyStoreUndoUnit::`vftable'{for `IPersist'};
  *((_DWORD *)this + 1) = &CPropertyStoreUndoUnit::`vftable'{for `IMarshal'};
  *((_DWORD *)this + 2) = &CPropertyStoreUndoUnit::`vftable'{for `IShellUndoUnit'};
  result = this;
  *((_DWORD *)this + 3) = 1;
  *((_DWORD *)this + 4) = 6;
  *(GUID *)((char *)this + 20) = CLSID_ApplyPropertiesUndoUnit;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  return result;
}
