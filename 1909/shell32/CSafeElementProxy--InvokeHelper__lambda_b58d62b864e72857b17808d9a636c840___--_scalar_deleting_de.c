/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_b58d62b864e72857b17808d9a636c840___::_scalar_deleting_destructor_ @ 0x180443180
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18044572C (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void *__fastcall CSafeElementProxy::InvokeHelper__lambda_b58d62b864e72857b17808d9a636c840___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  *(_QWORD *)a1 = &off_18059F3E0;
  CSafeElementProxy::Release(*((CSafeElementProxy **)a1 + 15));
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)a1 + 14);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)a1 + 13);
  *(_QWORD *)a1 = &ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
