/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bcae32fd4bfc83140899648db399c640___::CTaskWrapper__lambda_bcae32fd4bfc83140899648db399c640_____lambda_bcae32fd4bfc83140899648db399c640___ @ 0x1803D4EA8
 * Callers:
 *     ?InvokeEnsureFlyout@@YAXVAgileGitPtr@@@Z @ 0x1803D518C (-InvokeEnsureFlyout@@YAXVAgileGitPtr@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036204 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bcae32fd4bfc83140899648db399c640___::CTaskWrapper__lambda_bcae32fd4bfc83140899648db399c640_____lambda_bcae32fd4bfc83140899648db399c640___(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v4; // rbp

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)a1);
  a1[2] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(a1 + 2);
  v4 = *a2;
  *a2 = 0LL;
  if ( a1[2] )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)a1[2] + 16LL))(a1[2]);
  a1[2] = v4;
  *a1 = &off_18048F6E8;
  return a1;
}
