/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9a7ab658d1a3926fc9ed63a06dc2f264___::CTaskWrapper__lambda_9a7ab658d1a3926fc9ed63a06dc2f264_____lambda_9a7ab658d1a3926fc9ed63a06dc2f264___ @ 0x18030267C
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_9a7ab658d1a3926fc9ed63a06dc2f264___ @ 0x180302C9C (Windows--Internal--ComTaskPool--QueueTask__lambda_9a7ab658d1a3926fc9ed63a06dc2f264___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036740 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9a7ab658d1a3926fc9ed63a06dc2f264___::CTaskWrapper__lambda_9a7ab658d1a3926fc9ed63a06dc2f264_____lambda_9a7ab658d1a3926fc9ed63a06dc2f264___(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *lambda,
        __int64 a2)
{
  IVirtualDesktopItem **v4; // rcx
  void (__fastcall **v5)(IVirtualDesktopItemController *, ISwitchItem *, IVirtualDesktopItem *); // rdx
  IVirtualDesktopItemController **v6; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(lambda);
  lambda->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9a7ab658d1a3926fc9ed63a06dc2f264___::_vftable_;
  v4 = (IVirtualDesktopItem **)(a2 + 8);
  lambda[1].__vftable = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl **)a2;
  *(_QWORD *)&lambda[1].gap8 = 0LL;
  if ( &lambda[1].gap8 != (_BYTE *)(a2 + 8) )
  {
    *(_QWORD *)&lambda[1].gap8 = *v4;
    *v4 = 0LL;
  }
  v5 = (void (__fastcall **)(IVirtualDesktopItemController *, ISwitchItem *, IVirtualDesktopItem *))(a2 + 16);
  lambda[2].__vftable = 0LL;
  if ( &lambda[2] != (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)(a2 + 16) )
  {
    lambda[2].__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)*v5;
    *v5 = 0LL;
  }
  v6 = (IVirtualDesktopItemController **)(a2 + 24);
  *(_QWORD *)&lambda[2].gap8 = 0LL;
  if ( &lambda[2].gap8 != (_BYTE *)(a2 + 24) )
  {
    *(_QWORD *)&lambda[2].gap8 = *v6;
    *v6 = 0LL;
  }
}
