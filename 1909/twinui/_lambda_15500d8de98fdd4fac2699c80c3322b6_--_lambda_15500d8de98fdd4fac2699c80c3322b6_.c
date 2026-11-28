/*
 * XREFs of _lambda_15500d8de98fdd4fac2699c80c3322b6_::_lambda_15500d8de98fdd4fac2699c80c3322b6_ @ 0x18012A574
 * Callers:
 *     ?_NotifyApplicationViaWindowService@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@_N1K@Z @ 0x18012DB90 (-_NotifyApplicationViaWindowService@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@_N1K@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x1800827F8 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_15500d8de98fdd4fac2699c80c3322b6_::_lambda_15500d8de98fdd4fac2699c80c3322b6_(
        __int64 a1,
        __int64 *a2,
        _QWORD *a3,
        _QWORD *a4,
        _BYTE *a5,
        _BYTE *a6,
        _DWORD *a7)
{
  __int64 v9; // rcx
  __int64 result; // rax

  v9 = *a2;
  *(_QWORD *)a1 = *a2;
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
  *(_QWORD *)(a1 + 8) = *a3;
  Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((__int64 *)(a1 + 8));
  *(_QWORD *)(a1 + 16) = *a4;
  Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((__int64 *)(a1 + 16));
  *(_BYTE *)(a1 + 24) = *a5;
  *(_BYTE *)(a1 + 25) = *a6;
  result = a1;
  *(_DWORD *)(a1 + 28) = *a7;
  return result;
}
