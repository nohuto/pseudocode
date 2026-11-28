/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e5b68feff4d94a6a4e6a60a90b357e42___::CTaskWrapper__lambda_e5b68feff4d94a6a4e6a60a90b357e42_____lambda_e5b68feff4d94a6a4e6a60a90b357e42___ @ 0x1804441C4
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e5b68feff4d94a6a4e6a60a90b357e42___ @ 0x1804442D8 (Windows--Internal--ComTaskPool--QueueTask__lambda_e5b68feff4d94a6a4e6a60a90b357e42___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036740 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e5b68feff4d94a6a4e6a60a90b357e42___::CTaskWrapper__lambda_e5b68feff4d94a6a4e6a60a90b357e42_____lambda_e5b68feff4d94a6a4e6a60a90b357e42___(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *lambda,
        __int64 a2)
{
  IVirtualDesktop **v4; // rcx
  HRESULT (__fastcall **v5)(IVirtualDesktopNotification *, IVirtualDesktop *, IVirtualDesktop *); // rdx
  IObjectArray **v6; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(lambda);
  lambda->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e5b68feff4d94a6a4e6a60a90b357e42___::_vftable_;
  v4 = (IVirtualDesktop **)(a2 + 8);
  lambda[1].__vftable = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl **)a2;
  *(_QWORD *)&lambda[1].gap8 = 0LL;
  if ( &lambda[1].gap8 != (_BYTE *)(a2 + 8) )
  {
    *(_QWORD *)&lambda[1].gap8 = *v4;
    *v4 = 0LL;
  }
  v5 = (HRESULT (__fastcall **)(IVirtualDesktopNotification *, IVirtualDesktop *, IVirtualDesktop *))(a2 + 16);
  lambda[2].__vftable = 0LL;
  if ( &lambda[2] != (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)(a2 + 16) )
  {
    lambda[2].__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)*v5;
    *v5 = 0LL;
  }
  v6 = (IObjectArray **)(a2 + 24);
  *(_QWORD *)&lambda[2].gap8 = 0LL;
  if ( &lambda[2].gap8 != (_BYTE *)(a2 + 24) )
  {
    *(_QWORD *)&lambda[2].gap8 = *v6;
    *v6 = 0LL;
  }
}
