/*
 * XREFs of ?_GetDisplayName@CPlayToCharmSession@@AEAAJPEBGPEAPEAG@Z @ 0x18039D2CC
 * Callers:
 *     ?Stop@CPlayToCharmSession@@UEAAJXZ @ 0x18039C170 (-Stop@CPlayToCharmSession@@UEAAJXZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000CA88 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180083568 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1800AD050 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z @ 0x18039CDE8 (-_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::_GetDisplayName(
        CPlayToCharmSession *this,
        const wchar_t *pszDeviceID,
        wchar_t **ppszDisplayName)
{
  int Tile; // ebx
  unsigned __int64 index; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection csLock; // [rsp+40h] [rbp+18h] BYREF

  *ppszDisplayName = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&this->_csList, &csLock);
  Tile = CPlayToCharmSession::_FindTile(this, pszDeviceID, &index);
  if ( Tile >= 0 )
    Tile = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
             &this->_deviceList._parray[index]->spszDeviceName,
             ppszDisplayName);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&csLock);
  return (unsigned int)Tile;
}
