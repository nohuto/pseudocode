/*
 * XREFs of ??_GCReadingPaneModuleHost@@EAEPAXI@Z @ 0x698C2A30
 * Callers:
 *     <none>
 * Callees:
 *     ??1CReadingPaneModuleHost@@EAE@XZ @ 0x698C28AE (--1CReadingPaneModuleHost@@EAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CReadingPaneModuleHost *__thiscall CReadingPaneModuleHost::`scalar deleting destructor'(
        CReadingPaneModuleHost *this,
        char a2)
{
  CReadingPaneModuleHost::~CReadingPaneModuleHost(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xEC);
  return this;
}
