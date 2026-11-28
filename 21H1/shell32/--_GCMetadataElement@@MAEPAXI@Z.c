/*
 * XREFs of ??_GCMetadataElement@@MAEPAXI@Z @ 0x698C8A20
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMetadataElement@@MAE@XZ @ 0x698C8A47 (--1CMetadataElement@@MAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CMetadataElement *__thiscall CMetadataElement::`scalar deleting destructor'(CMetadataElement *this, char a2)
{
  CMetadataElement::~CMetadataElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xB8);
  return this;
}
