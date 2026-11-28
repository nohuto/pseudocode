/*
 * XREFs of ??_ECNotificationDispatcher@@UEAAPEAXI@Z @ 0x18047F210
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CNotificationDispatcherBase@@MEAA@XZ @ 0x18047F16C (--1CNotificationDispatcherBase@@MEAA@XZ.c)
 */

CNotificationDispatcher *__fastcall CNotificationDispatcher::`vector deleting destructor'(
        CNotificationDispatcher *this,
        char a2)
{
  *((_DWORD *)this + 29) = -1073741823;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 13);
  CNotificationDispatcherBase::~CNotificationDispatcherBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
