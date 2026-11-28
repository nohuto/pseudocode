/*
 * XREFs of ??0hresult_error@winrt@@QEAA@JUfrom_abi_t@01@@Z @ 0x18004C6BC
 * Callers:
 *     ?throw_hresult@winrt@@YAXJ@Z @ 0x18000DB70 (-throw_hresult@winrt@@YAXJ@Z.c)
 * Callees:
 *     WINRT_GetRestrictedErrorInfo @ 0x18000D26B (WINRT_GetRestrictedErrorInfo.c)
 *     RoOriginateLanguageException_0 @ 0x18000D271 (RoOriginateLanguageException_0.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@@@winrt@@AEAAXXZ @ 0x180083354 (-unconditional_release_ref@-$com_ptr@UIAgileObject@@@winrt@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::hresult_error::hresult_error(__int64 a1, int a2)
{
  _QWORD *v3; // rdi
  void (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rcx
  void (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 8) = -1430532899;
  *(_DWORD *)(a1 + 12) = a2;
  v3 = (_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  WINRT_GetRestrictedErrorInfo();
  v4 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*v3;
  if ( *v3
    || (RoOriginateLanguageException_0(),
        WINRT_GetRestrictedErrorInfo(),
        (v4 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*v3) != 0LL) )
  {
    ((void (__fastcall *)(void (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64))(*v4)[4])(v4, a1);
    v5 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*v3;
    v7 = 0LL;
    (**v5)(v5, &winrt::impl::guid<ILanguageExceptionErrorInfo2>::value, &v7);
    if ( v7 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 40LL))(v7, 0LL);
      winrt::com_ptr<IAgileObject>::unconditional_release_ref(&v7);
    }
  }
  return a1;
}
