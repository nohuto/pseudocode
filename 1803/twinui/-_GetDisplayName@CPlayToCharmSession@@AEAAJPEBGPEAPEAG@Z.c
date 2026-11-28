/*
 * XREFs of ?_GetDisplayName@CPlayToCharmSession@@AEAAJPEBGPEAPEAG@Z @ 0x18031A5F0
 * Callers:
 *     ?Stop@CPlayToCharmSession@@UEAAJXZ @ 0x180319510 (-Stop@CPlayToCharmSession@@UEAAJXZ.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180034B20 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180043298 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x180095F5C (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z @ 0x18031A130 (-_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::_GetDisplayName(
        _RTL_CRITICAL_SECTION *this,
        const WCHAR *a2,
        unsigned __int16 **a3)
{
  int Tile; // ebx
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v11; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(this + 7, &v11);
  Tile = CPlayToCharmSession::_FindTile(this, a2, &v10);
  if ( Tile >= 0 )
    Tile = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
             (__int64 *)(*(_QWORD *)(*(_QWORD *)&this[6].LockCount + 8 * v10) + 24LL),
             a3,
             v7,
             v8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
  return (unsigned int)Tile;
}
