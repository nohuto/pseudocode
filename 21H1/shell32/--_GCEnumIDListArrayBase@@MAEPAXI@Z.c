/*
 * XREFs of ??_GCEnumIDListArrayBase@@MAEPAXI@Z @ 0x69A3B4E0
 * Callers:
 *     <none>
 * Callees:
 *     _FreeIDListArrayChild@8 @ 0x698FF9C8 (_FreeIDListArrayChild@8.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CEnumIDListArrayBase *__thiscall CEnumIDListArrayBase::`scalar deleting destructor'(
        CEnumIDListArrayBase *this,
        char a2)
{
  LPVOID *v3; // ecx

  v3 = (LPVOID *)*((_DWORD *)this + 1);
  *(_DWORD *)this = &CEnumIDListArrayBase::`vftable';
  if ( v3 )
    FreeIDListArrayChild(v3, *((_DWORD *)this + 2));
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
