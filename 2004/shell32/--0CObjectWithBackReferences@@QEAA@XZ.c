/*
 * XREFs of ??0CObjectWithBackReferences@@QEAA@XZ @ 0x1805179E4
 * Callers:
 *     ??0CDelegateFolderBase@@QEAA@XZ @ 0x180277D8C (--0CDelegateFolderBase@@QEAA@XZ.c)
 * Callees:
 *     ??0IPropertyStore@@QEAA@XZ @ 0x1801B53E0 (--0IPropertyStore@@QEAA@XZ.c)
 */

CObjectWithBackReferences *__fastcall CObjectWithBackReferences::CObjectWithBackReferences(
        CObjectWithBackReferences *this)
{
  IPropertyStore::IPropertyStore((IPropertyStore *)this);
  *(_QWORD *)this = &CObjectWithBackReferences::`vftable';
  return this;
}
