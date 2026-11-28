/*
 * XREFs of _lambda_0bd220eff63bf509c2291a4dcec1bf8d_::__lambda_0bd220eff63bf509c2291a4dcec1bf8d_ @ 0x180009C38
 * Callers:
 *     ?SetPosition@CDataPersistence@DataPersistence@@UEAAJPEBG0PEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x180009A40 (-SetPosition@CDataPersistence@DataPersistence@@UEAAJPEBG0PEAUIOcclusionBasedApplicationViewPosit.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0bd220eff63bf509c2291a4dcec1bf8d__const_&_::_scalar_deleting_destructor_ @ 0x180009BF0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0bd220eff63bf509c2291a4dcec1bf8d__const_-_-.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_0bd220eff63bf509c2291a4dcec1bf8d_::__lambda_0bd220eff63bf509c2291a4dcec1bf8d_(
        Microsoft::WRL::ComPtr<ICallingProcessInfo> *a1)
{
  __int64 result; // rax
  ICallingProcessInfo *ptr; // rcx
  ICallingProcessInfo *v4; // rcx
  ICallingProcessInfo *v5; // rcx

  result = Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1 + 3);
  ptr = a1[2].ptr_;
  if ( ptr )
  {
    a1[2].ptr_ = 0LL;
    result = ((__int64 (__fastcall *)(ICallingProcessInfo *))ptr->Release)(ptr);
  }
  v4 = a1[1].ptr_;
  if ( v4 )
  {
    a1[1].ptr_ = 0LL;
    result = ((__int64 (__fastcall *)(ICallingProcessInfo *))v4->Release)(v4);
  }
  v5 = a1->ptr_;
  if ( a1->ptr_ )
  {
    a1->ptr_ = 0LL;
    return ((__int64 (__fastcall *)(ICallingProcessInfo *))v5->Release)(v5);
  }
  return result;
}
