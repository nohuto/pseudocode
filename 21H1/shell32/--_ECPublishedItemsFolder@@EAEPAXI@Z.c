/*
 * XREFs of ??_ECPublishedItemsFolder@@EAEPAXI@Z @ 0x69B48B10
 * Callers:
 *     ??_ECPublishedItemsFolder@@GBA@AEPAXI@Z @ 0x699ADB90 (--_ECPublishedItemsFolder@@GBA@AEPAXI@Z.c)
 *     ??_ECPublishedItemsFolder@@GFA@AEPAXI@Z @ 0x699ADBA0 (--_ECPublishedItemsFolder@@GFA@AEPAXI@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CPublishedItemsFolder@@EAE@XZ @ 0x69B489D1 (--1CPublishedItemsFolder@@EAE@XZ.c)
 */

CPublishedItemsFolder *__thiscall CPublishedItemsFolder::`vector deleting destructor'(
        CPublishedItemsFolder *this,
        char a2)
{
  CPublishedItemsFolder::~CPublishedItemsFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
