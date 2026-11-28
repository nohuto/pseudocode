/*
 * XREFs of ??_GCPlayToCharmSessionState@@QEAAPEAXI@Z @ 0x180316700
 * Callers:
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@VCPlayToCharmSessionState@@VCTContainer_PolicyNewMem@@VCPlayToCharmSessionStateCompareHelper@@@@QEAAXXZ @ 0x180318C64 (-RemoveAndReleaseAll@-$CSimplePointerArray@VCPlayToCharmSessionState@@VCTContainer_PolicyNewMem@.c)
 *     ?_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z @ 0x18031AF34 (-_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z.c)
 *     ?_UpdatePlayState@DevicesUI@@AEAAXPEAVCPlayToCharmSessionState@@@Z @ 0x1803F51A0 (-_UpdatePlayState@DevicesUI@@AEAAXPEAVCPlayToCharmSessionState@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

CPlayToCharmSessionState *__fastcall CPlayToCharmSessionState::`scalar deleting destructor'(
        CPlayToCharmSessionState *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 48);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 24);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this);
  operator delete(this);
  return this;
}
