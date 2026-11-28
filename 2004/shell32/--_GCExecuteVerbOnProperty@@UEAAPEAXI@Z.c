/*
 * XREFs of ??_GCExecuteVerbOnProperty@@UEAAPEAXI@Z @ 0x1803F5BA0
 * Callers:
 *     ??_ECExecuteVerbOnProperty@@W7EAAPEAXI@Z @ 0x180134C10 (--_ECExecuteVerbOnProperty@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CWRLExecuteCommandBase@@MEAA@XZ @ 0x1803F3CC4 (--1CWRLExecuteCommandBase@@MEAA@XZ.c)
 */

CExecuteVerbOnProperty *__fastcall CExecuteVerbOnProperty::`scalar deleting destructor'(
        CExecuteVerbOnProperty *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 18);
  *((_DWORD *)this + 35) = -1073741823;
  CWRLExecuteCommandBase::~CWRLExecuteCommandBase((CExecuteVerbOnProperty *)((char *)this + 8));
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x98);
  return this;
}
