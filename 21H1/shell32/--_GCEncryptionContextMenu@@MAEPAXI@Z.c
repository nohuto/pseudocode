/*
 * XREFs of ??_GCEncryptionContextMenu@@MAEPAXI@Z @ 0x69B471F7
 * Callers:
 *     ??_ECEncryptionContextMenu@@O7AEPAXI@Z @ 0x699ADB80 (--_ECEncryptionContextMenu@@O7AEPAXI@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CEncryptionContextMenu@@MAE@XZ @ 0x69B47160 (--1CEncryptionContextMenu@@MAE@XZ.c)
 */

CEncryptionContextMenu *__thiscall CEncryptionContextMenu::`scalar deleting destructor'(
        CEncryptionContextMenu *this,
        char a2)
{
  CEncryptionContextMenu::~CEncryptionContextMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
