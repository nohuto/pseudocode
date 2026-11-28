/*
 * XREFs of ??_GCExecuteVerbOnProperty@@UEAAPEAXI@Z @ 0x180360004
 * Callers:
 *     ??_ECExecuteVerbOnProperty@@W7EAAPEAXI@Z @ 0x1800F53B0 (--_ECExecuteVerbOnProperty@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CWRLExecuteCommandBase@@MEAA@XZ @ 0x18035A15C (--1CWRLExecuteCommandBase@@MEAA@XZ.c)
 */

CExecuteVerbOnProperty *__fastcall CExecuteVerbOnProperty::`scalar deleting destructor'(
        CExecuteVerbOnProperty *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 18);
  *((_DWORD *)this + 35) = -1073741823;
  CWRLExecuteCommandBase::~CWRLExecuteCommandBase((CExecuteVerbOnProperty *)((char *)this + 8));
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
