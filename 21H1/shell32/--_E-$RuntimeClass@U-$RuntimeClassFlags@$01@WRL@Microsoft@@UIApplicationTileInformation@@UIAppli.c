/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIApplicationTileInformation@@UIApplicationTileInformationPriv@@UIApplicationViewManifestInformation@@UIPersist@@UIPersistStream@@@WRL@Microsoft@@UAEPAXI@Z @ 0x69BE4830
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IApplicationTileInformation,IApplicationTileInformationPriv,IApplicationViewManifestInformation,IPersist,IPersistStream>::`vector deleting destructor'(
        _DWORD *lpMem,
        char a2)
{
  lpMem[6] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(lpMem);
  return lpMem;
}
