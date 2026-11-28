/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_dd395a8e0e4d0f6efe28bb9e595aea84_____lambda_dd395a8e0e4d0f6efe28bb9e595aea84___ @ 0x1800AA76C
 * Callers:
 *     ?Invoke@MenuSection@@QEAAJIV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800AB244 (-Invoke@MenuSection@@QEAAJIV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180059EB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_dd395a8e0e4d0f6efe28bb9e595aea84___::CTaskWrapper__lambda_dd395a8e0e4d0f6efe28bb9e595aea84_____lambda_dd395a8e0e4d0f6efe28bb9e595aea84___ @ 0x1800AA6FC (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_dd395a8e0e4d0f6efe28bb9e595aea84___--CTaskW.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_dd395a8e0e4d0f6efe28bb9e595aea84_____lambda_dd395a8e0e4d0f6efe28bb9e595aea84___(
        __int64 *a1,
        __int64 a2)
{
  void *v4; // rax
  volatile int *v5; // rdx
  __int64 v6; // rdi

  *a1 = 0LL;
  v4 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_dd395a8e0e4d0f6efe28bb9e595aea84___::CTaskWrapper__lambda_dd395a8e0e4d0f6efe28bb9e595aea84_____lambda_dd395a8e0e4d0f6efe28bb9e595aea84___(
           (__int64)v4,
           a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(
        *a1,
        v5);
    *a1 = v6;
  }
  return a1;
}
