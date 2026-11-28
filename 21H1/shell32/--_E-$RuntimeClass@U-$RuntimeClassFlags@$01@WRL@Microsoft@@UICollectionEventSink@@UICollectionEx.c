/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UICollectionEventSink@@UICollectionExternalEventSink@@VFtmBase@23@@WRL@Microsoft@@UAEPAXI@Z @ 0x69AA7570
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMarshal@@@WRL@Microsoft@@IAEKXZ @ 0x69956B20 (-InternalRelease@-$ComPtr@UIMarshal@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

int *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ICollectionEventSink,ICollectionExternalEventSink,Microsoft::WRL::FtmBase>::`vector deleting destructor'(
        int *lpMem,
        char a2)
{
  lpMem[7] = -1073741823;
  Microsoft::WRL::ComPtr<IMarshal>::InternalRelease(lpMem + 5);
  if ( (a2 & 1) != 0 )
    operator delete(lpMem);
  return lpMem;
}
