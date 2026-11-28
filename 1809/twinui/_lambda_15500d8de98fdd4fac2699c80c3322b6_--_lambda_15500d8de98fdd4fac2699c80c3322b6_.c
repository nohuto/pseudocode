/*
 * XREFs of _lambda_15500d8de98fdd4fac2699c80c3322b6_::_lambda_15500d8de98fdd4fac2699c80c3322b6_ @ 0x180108564
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_15500d8de98fdd4fac2699c80c3322b6___ @ 0x1801082A0 (Windows--Internal--ComTaskPool--QueueTask__lambda_15500d8de98fdd4fac2699c80c3322b6___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall lambda_15500d8de98fdd4fac2699c80c3322b6_::_lambda_15500d8de98fdd4fac2699c80c3322b6_(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // rsi
  __int64 *v5; // rcx
  __int64 *v6; // rdx

  *a1 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(a1);
  v4 = *(_QWORD *)a2;
  *(_QWORD *)a2 = 0LL;
  if ( *a1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
  *a1 = v4;
  a1[1] = 0LL;
  v5 = (__int64 *)(a2 + 8);
  if ( a1 + 1 != (__int64 *)(a2 + 8) )
  {
    a1[1] = *v5;
    *v5 = 0LL;
  }
  a1[2] = 0LL;
  v6 = (__int64 *)(a2 + 16);
  if ( a1 + 2 != (__int64 *)(a2 + 16) )
  {
    a1[2] = *v6;
    *v6 = 0LL;
  }
  *((_BYTE *)a1 + 24) = *(_BYTE *)(a2 + 24);
  *((_BYTE *)a1 + 25) = *(_BYTE *)(a2 + 25);
  *((_DWORD *)a1 + 7) = *(_DWORD *)(a2 + 28);
  return a1;
}
