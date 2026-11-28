/*
 * XREFs of ??_GCItemCommand@@UEAAPEAXI@Z @ 0x1804735C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CItemCommandBase@@MEAA@XZ @ 0x180473048 (--1CItemCommandBase@@MEAA@XZ.c)
 */

CItemCommand *__fastcall CItemCommand::`scalar deleting destructor'(CItemCommand *this, char a2)
{
  volatile int *v4; // rdx

  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 32);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 31);
  CItemCommandBase::~CItemCommandBase(this, v4);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
