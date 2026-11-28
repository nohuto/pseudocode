/*
 * XREFs of CDispatchNotification__lambda_7ef650f26fe411c1dbd48024cadbb3db___::Dispatch @ 0x180343AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDispatchNotification__lambda_7ef650f26fe411c1dbd48024cadbb3db___::Dispatch(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL);
  v4 = v2;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v2 + 32LL))(
      v2,
      *(unsigned int *)(a1 + 24),
      *(_QWORD *)(a1 + 32));
  }
  return Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v4);
}
