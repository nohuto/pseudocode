/*
 * XREFs of ??_ECAssocApplicationElement@@UEAAPEAXI@Z @ 0x18000CCF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAssocShellElement@@MEAA@XZ @ 0x1800B1FD8 (--1CAssocShellElement@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CAssocApplicationElement *__fastcall CAssocApplicationElement::`vector deleting destructor'(
        CAssocApplicationElement *this,
        char a2)
{
  void *v4; // rcx
  void *v5; // rcx

  v4 = (void *)*((_QWORD *)this + 27);
  *((_QWORD *)this + 27) = 0LL;
  CoTaskMemFree(v4);
  v5 = (void *)*((_QWORD *)this + 26);
  *((_QWORD *)this + 26) = 0LL;
  CoTaskMemFree(v5);
  CAssocShellElement::~CAssocShellElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0xE0uLL);
  return this;
}
