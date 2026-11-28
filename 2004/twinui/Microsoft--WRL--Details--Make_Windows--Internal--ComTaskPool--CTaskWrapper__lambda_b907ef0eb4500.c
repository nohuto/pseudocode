/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b907ef0eb450037717f3afc88b7a619c_____lambda_b907ef0eb450037717f3afc88b7a619c___ @ 0x180294A3C
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b907ef0eb450037717f3afc88b7a619c___ @ 0x1802951F8 (Windows--Internal--ComTaskPool--QueueTask__lambda_b907ef0eb450037717f3afc88b7a619c___.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180061200 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b907ef0eb450037717f3afc88b7a619c___::CTaskWrapper__lambda_b907ef0eb450037717f3afc88b7a619c_____lambda_b907ef0eb450037717f3afc88b7a619c___ @ 0x180293EEC (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b907ef0eb450037717f3afc88b7a619c___--CTaskW.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b907ef0eb450037717f3afc88b7a619c_____lambda_b907ef0eb450037717f3afc88b7a619c___(
        __int64 *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rax
  volatile int *v5; // rdx
  _QWORD *v6; // rdi

  *a1 = 0LL;
  v4 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b907ef0eb450037717f3afc88b7a619c___::CTaskWrapper__lambda_b907ef0eb450037717f3afc88b7a619c_____lambda_b907ef0eb450037717f3afc88b7a619c___(
           v4,
           a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(
        *a1,
        v5);
    *a1 = (__int64)v6;
  }
  return a1;
}
