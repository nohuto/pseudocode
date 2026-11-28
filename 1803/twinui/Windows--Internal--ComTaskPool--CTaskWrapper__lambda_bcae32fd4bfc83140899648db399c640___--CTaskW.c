/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bcae32fd4bfc83140899648db399c640___::CTaskWrapper__lambda_bcae32fd4bfc83140899648db399c640_____lambda_bcae32fd4bfc83140899648db399c640___ @ 0x1803741D0
 * Callers:
 *     ?InvokeEnsureFlyout@@YAXVAgileGitPtr@@@Z @ 0x180374CF8 (-InvokeEnsureFlyout@@YAXVAgileGitPtr@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180032178 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bcae32fd4bfc83140899648db399c640___::CTaskWrapper__lambda_bcae32fd4bfc83140899648db399c640_____lambda_bcae32fd4bfc83140899648db399c640___(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v4; // rbp
  _QWORD *result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)a1);
  *a1 = &off_18043C710;
  a1[2] = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1 + 2);
  v4 = *a2;
  *a2 = 0LL;
  if ( a1[2] )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)a1[2] + 16LL))(a1[2]);
  result = a1;
  a1[2] = v4;
  return result;
}
