/*
 * XREFs of ??_E?$CDispatchNotification@V_lambda_b62b57cb627ecc77a35b5e251ce4857a_@@@@UEAAPEAXI@Z @ 0x180342B20
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 *__fastcall CDispatchNotification<_lambda_b62b57cb627ecc77a35b5e251ce4857a_>::`vector deleting destructor'(
        __int64 *lpMem,
        char a2)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(lpMem + 5);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(lpMem + 4);
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
