/*
 * XREFs of ??0CStackComposer@@QEAA@XZ @ 0x18050B510
 * Callers:
 *     CStackComposer_CreateInstance @ 0x18050C370 (CStackComposer_CreateInstance.c)
 * Callees:
 *     ??0IPropertyStore@@QEAA@XZ @ 0x1801B53E0 (--0IPropertyStore@@QEAA@XZ.c)
 */

CStackComposer *__fastcall CStackComposer::CStackComposer(CStackComposer *this)
{
  CStackComposer *result; // rax

  IPropertyStore::IPropertyStore((IPropertyStore *)this);
  *((_DWORD *)this + 27) = 0;
  *(_QWORD *)this = &CStackComposer::`vftable';
  result = this;
  *((_DWORD *)this + 30) = 1;
  return result;
}
