/*
 * XREFs of ??_ECDeferredCollectionSink@@UAEPAXI@Z @ 0x69AA7640
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMarshal@@@WRL@Microsoft@@IAEKXZ @ 0x69956B20 (-InternalRelease@-$ComPtr@UIMarshal@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CDeferredCollectionSink *__thiscall CDeferredCollectionSink::`vector deleting destructor'(
        CDeferredCollectionSink *this,
        char a2)
{
  *((_DWORD *)this + 7) = -1073741823;
  Microsoft::WRL::ComPtr<IMarshal>::InternalRelease((int *)this + 5);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
