/*
 * XREFs of ?_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1803C1198
 * Callers:
 *     ?Execute@CErrorResolutionVerb@@UEAAJXZ @ 0x1803BF700 (-Execute@CErrorResolutionVerb@@UEAAJXZ.c)
 *     ?Execute@CRefreshSyncStateVerb@@UEAAJXZ @ 0x1803BF7E0 (-Execute@CRefreshSyncStateVerb@@UEAAJXZ.c)
 *     ?Execute@CExecuteAppIDAndActivationContext@@UEAAJXZ @ 0x1803C3210 (-Execute@CExecuteAppIDAndActivationContext@@UEAAJXZ.c)
 *     ?Execute@CExecuteTypeDelegator@@UEAAJXZ @ 0x1803C4230 (-Execute@CExecuteTypeDelegator@@UEAAJXZ.c)
 *     ?Execute@CExecuteVerbOnProperty@@UEAAJXZ @ 0x1803C4C20 (-Execute@CExecuteVerbOnProperty@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CWRLExecuteCommandBase::_GetSelectedItem(
        CWRLExecuteCommandBase *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  int v8; // ebx
  __int64 (__fastcall ***v10)(_QWORD, const struct _GUID *, void **); // [rsp+20h] [rbp-38h] BYREF

  *a4 = 0LL;
  v8 = -2147024809;
  if ( *((_QWORD *)this + 15) )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v10);
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 15) + 64LL))(
           *((_QWORD *)this + 15),
           a2,
           &v10);
    if ( v8 >= 0 )
      v8 = (**v10)(v10, a3, a4);
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v10);
  }
  return (unsigned int)v8;
}
