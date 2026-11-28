/*
 * XREFs of ?_GetDisplayName@CPlayToCharmSession@@AEAAJPEBGPEAPEAG@Z @ 0x1803CAACC
 * Callers:
 *     ?Stop@CPlayToCharmSession@@UEAAJXZ @ 0x1803C99E0 (-Stop@CPlayToCharmSession@@UEAAJXZ.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800703A0 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A7814 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1800CD340 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z @ 0x1803CA5FC (-_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z.c)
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
