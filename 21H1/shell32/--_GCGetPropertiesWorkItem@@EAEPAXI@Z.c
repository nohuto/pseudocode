/*
 * XREFs of ??_GCGetPropertiesWorkItem@@EAEPAXI@Z @ 0x698C24B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CGetPropertiesWorkItem@@EAE@XZ @ 0x698C24D4 (--1CGetPropertiesWorkItem@@EAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CGetPropertiesWorkItem *__thiscall CGetPropertiesWorkItem::`scalar deleting destructor'(
        CGetPropertiesWorkItem *this,
        char a2)
{
  CGetPropertiesWorkItem::~CGetPropertiesWorkItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x5C);
  return this;
}
