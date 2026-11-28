/*
 * XREFs of ??_GCOtherUsersFolder@@EAEPAXI@Z @ 0x699722E0
 * Callers:
 *     ??_ECOtherUsersFolder@@GCM@AEPAXI@Z @ 0x699AE5F0 (--_ECOtherUsersFolder@@GCM@AEPAXI@Z.c)
 *     ??_ECOtherUsersFolder@@GDI@AEPAXI@Z @ 0x699AE600 (--_ECOtherUsersFolder@@GDI@AEPAXI@Z.c)
 * Callees:
 *     ??1COtherUsersFolder@@EAE@XZ @ 0x6995FB80 (--1COtherUsersFolder@@EAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

COtherUsersFolder *__thiscall COtherUsersFolder::`scalar deleting destructor'(COtherUsersFolder *this, char a2)
{
  COtherUsersFolder::~COtherUsersFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x48);
  return this;
}
