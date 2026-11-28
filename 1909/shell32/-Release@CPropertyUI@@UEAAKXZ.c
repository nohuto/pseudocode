/*
 * XREFs of ?Release@CPropertyUI@@UEAAKXZ @ 0x180393A20
 * Callers:
 *     CPropertyUI_CreateInstance @ 0x180393B50 (CPropertyUI_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CPropertyUI::Release(CPropertyUI *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CPropertyUI::`vftable';
    operator delete(this);
  }
  return v1;
}
