/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIFilePlaceholderCallback@@UIManageFilePlaceholderCallback@@UIFilePlaceholderOperationOutput@@VFtmBase@23@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1803C6270
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFilePlaceholderCallback,IManageFilePlaceholderCallback,IFilePlaceholderOperationOutput,Microsoft::WRL::FtmBase>::`vector deleting destructor'(
        void *lpMem,
        char a2)
{
  *((_DWORD *)lpMem + 15) = -1073741823;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)lpMem + 6);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
