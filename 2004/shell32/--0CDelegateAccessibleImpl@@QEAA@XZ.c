/*
 * XREFs of ??0CDelegateAccessibleImpl@@QEAA@XZ @ 0x1800BC838
 * Callers:
 *     ??0CAutoComplete@@QEAA@XZ @ 0x1800E8B88 (--0CAutoComplete@@QEAA@XZ.c)
 * Callees:
 *     ??0IPropertyStore@@QEAA@XZ @ 0x1801B53E0 (--0IPropertyStore@@QEAA@XZ.c)
 */

CDelegateAccessibleImpl *__fastcall CDelegateAccessibleImpl::CDelegateAccessibleImpl(CDelegateAccessibleImpl *this)
{
  IPropertyStore::IPropertyStore((IPropertyStore *)this);
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CDelegateAccessibleImpl::`vftable';
  return this;
}
