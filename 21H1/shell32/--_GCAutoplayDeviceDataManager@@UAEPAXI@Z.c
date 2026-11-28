/*
 * XREFs of ??_GCAutoplayDeviceDataManager@@UAEPAXI@Z @ 0x69C0EA70
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoplayDeviceDataManager@@UAE@XZ @ 0x6995E39E (--1CAutoplayDeviceDataManager@@UAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CAutoplayDeviceDataManager *__thiscall CAutoplayDeviceDataManager::`scalar deleting destructor'(
        CAutoplayDeviceDataManager *this,
        char a2)
{
  CAutoplayDeviceDataManager::~CAutoplayDeviceDataManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
