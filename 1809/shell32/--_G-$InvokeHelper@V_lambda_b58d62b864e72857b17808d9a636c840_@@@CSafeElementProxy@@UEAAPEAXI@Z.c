/*
 * XREFs of ??_G?$InvokeHelper@V_lambda_b58d62b864e72857b17808d9a636c840_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x180442540
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x180444AAC (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void *__fastcall CSafeElementProxy::InvokeHelper<_lambda_b58d62b864e72857b17808d9a636c840_>::`scalar deleting destructor'(
        void *lpMem,
        char a2)
{
  *(_QWORD *)lpMem = &off_18059C9C8;
  CSafeElementProxy::Release(*((CSafeElementProxy **)lpMem + 15));
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)lpMem + 14);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)lpMem + 13);
  *(_QWORD *)lpMem = &ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
