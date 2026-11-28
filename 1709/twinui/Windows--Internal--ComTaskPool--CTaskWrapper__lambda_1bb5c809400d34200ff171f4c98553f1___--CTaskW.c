/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1bb5c809400d34200ff171f4c98553f1___::CTaskWrapper__lambda_1bb5c809400d34200ff171f4c98553f1_____lambda_1bb5c809400d34200ff171f4c98553f1___ @ 0x180304F04
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_1bb5c809400d34200ff171f4c98553f1___ @ 0x180305054 (Windows--Internal--ComTaskPool--QueueTask__lambda_1bb5c809400d34200ff171f4c98553f1___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036740 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1bb5c809400d34200ff171f4c98553f1___::CTaskWrapper__lambda_1bb5c809400d34200ff171f4c98553f1_____lambda_1bb5c809400d34200ff171f4c98553f1___(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *lambda,
        __int64 a2)
{
  void (__fastcall **v4)(IVirtualDesktopItemController *, ISwitchItem *); // rcx
  IVirtualDesktopItemController **v5; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(lambda);
  lambda->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1bb5c809400d34200ff171f4c98553f1___::_vftable_;
  v4 = (void (__fastcall **)(IVirtualDesktopItemController *, ISwitchItem *))(a2 + 8);
  lambda[1].__vftable = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl **)a2;
  *(_QWORD *)&lambda[1].gap8 = 0LL;
  if ( &lambda[1].gap8 != (_BYTE *)(a2 + 8) )
  {
    *(_QWORD *)&lambda[1].gap8 = *v4;
    *v4 = 0LL;
  }
  v5 = (IVirtualDesktopItemController **)(a2 + 16);
  lambda[2].__vftable = 0LL;
  if ( &lambda[2] != (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)(a2 + 16) )
  {
    lambda[2].__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)*v5;
    *v5 = 0LL;
  }
}
