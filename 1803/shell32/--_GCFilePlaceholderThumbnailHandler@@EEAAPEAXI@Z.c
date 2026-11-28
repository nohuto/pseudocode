/*
 * XREFs of ??_GCFilePlaceholderThumbnailHandler@@EEAAPEAXI@Z @ 0x180364510
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CFilePlaceholderThumbnailHandler *__fastcall CFilePlaceholderThumbnailHandler::`scalar deleting destructor'(
        CFilePlaceholderThumbnailHandler *this,
        char a2)
{
  *(_QWORD *)this = &CFilePlaceholderThumbnailHandler::`vftable';
  *((_QWORD *)this + 1) = &CFilePlaceholderThumbnailHandler::`vftable'{for `IThumbnailProvider'};
  *((_QWORD *)this + 2) = &CFilePlaceholderThumbnailHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeWithItem>'};
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 40);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 4);
  *((_DWORD *)this + 7) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
