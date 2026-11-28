/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_82296a6f1b150ee0e4e1c7d6fa8a1a4e__&___ptr64_::CTaskWrapper__lambda_82296a6f1b150ee0e4e1c7d6fa8a1a4e__&___ptr64___lambda_82296a6f1b150ee0e4e1c7d6fa8a1a4e__&___ptr64_ @ 0x180060F6C
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_82296a6f1b150ee0e4e1c7d6fa8a1a4e__&___ptr64_ @ 0x180061138 (Windows--Internal--ComTaskPool--QueueTask__lambda_82296a6f1b150ee0e4e1c7d6fa8a1a4e__-___ptr64_.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180032178 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_82296a6f1b150ee0e4e1c7d6fa8a1a4e______ptr64_::CTaskWrapper__lambda_82296a6f1b150ee0e4e1c7d6fa8a1a4e______ptr64___lambda_82296a6f1b150ee0e4e1c7d6fa8a1a4e______ptr64_(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v4; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)a1);
  *a1 = &off_1804008E8;
  v4 = *a2;
  a1[2] = *a2;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  a1[3] = a2[1];
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(a1 + 3);
  return a1;
}
