/*
 * XREFs of ??0IEnumGeneric@@QEAA@XZ @ 0x18051A53C
 * Callers:
 *     ??0CStandardEnum@@QEAA@AEBU_GUID@@HHHPEAXP6AX1PEBXK@Z@Z @ 0x18051A484 (--0CStandardEnum@@QEAA@AEBU_GUID@@HHHPEAXP6AX1PEBXK@Z@Z.c)
 * Callees:
 *     ??0IPropertyStore@@QEAA@XZ @ 0x1801B53E0 (--0IPropertyStore@@QEAA@XZ.c)
 */

IEnumGeneric *__fastcall IEnumGeneric::IEnumGeneric(IEnumGeneric *this)
{
  IPropertyStore::IPropertyStore((IPropertyStore *)this);
  *(_QWORD *)this = &Windows::Foundation::Collections::IIterable<HSTRING__ *>::`vftable';
  return this;
}
