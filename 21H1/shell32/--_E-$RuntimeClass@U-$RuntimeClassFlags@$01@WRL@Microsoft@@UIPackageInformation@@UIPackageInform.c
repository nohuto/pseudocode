/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPackageInformation@@UIPackageInformationPriv@@@WRL@Microsoft@@UAEPAXI@Z @ 0x69AD2E90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPackageInformation,IPackageInformationPriv>::`vector deleting destructor'(
        _DWORD *lpMem,
        char a2)
{
  lpMem[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(lpMem);
  return lpMem;
}
