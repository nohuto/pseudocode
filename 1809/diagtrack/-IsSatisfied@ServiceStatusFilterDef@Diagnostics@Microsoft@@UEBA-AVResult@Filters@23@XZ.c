/*
 * XREFs of ?IsSatisfied@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x18016B7C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180044F64 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x180045314 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x18004F010 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800E6650 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     _lambda_a5103a67268948d099b310efa94b174d_::operator() @ 0x180166010 (_lambda_a5103a67268948d099b310efa94b174d_--operator().c)
 */

// Hidden C++ exception states: #wind=2
_DWORD *__fastcall Microsoft::Diagnostics::ServiceStatusFilterDef::IsSatisfied(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rdx
  int v6; // [rsp+28h] [rbp-49h] BYREF
  int v7; // [rsp+2Ch] [rbp-45h] BYREF
  __int128 v8; // [rsp+30h] [rbp-41h] BYREF
  int *v9; // [rsp+40h] [rbp-31h]
  char v10; // [rsp+48h] [rbp-29h]
  __int128 v11; // [rsp+50h] [rbp-21h]
  int *v12; // [rsp+60h] [rbp-11h]
  __int64 v13; // [rsp+68h] [rbp-9h]
  _QWORD v14[8]; // [rsp+78h] [rbp+7h] BYREF

  v13 = -2LL;
  v7 = 0;
  v6 = 0;
  *(_QWORD *)&v11 = a1;
  *((_QWORD *)&v11 + 1) = &v6;
  v12 = &v7;
  v8 = v11;
  v9 = &v7;
  v10 = 1;
  *(_DWORD *)(a1 + 96) = 0;
  *(_DWORD *)(a1 + 92) = 0;
  wil::details::ResetEvent(*(wil::details **)(a1 + 104), a2);
  v14[0] = off_18026C600;
  v14[1] = a1;
  v14[7] = v14;
  Microsoft::Diagnostics::TpSerialWork::Submit((_Mtx_t)(a1 + 112), (__int64)v14);
  std::_Func_class<void,>::_Tidy((__int64)v14, v4);
  if ( Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*(void **)(a1 + 104), 0xBB8u) )
  {
    v6 = *(_DWORD *)(a1 + 96);
    v7 = *(_DWORD *)(a1 + 92);
  }
  else
  {
    v7 = -2147023436;
  }
  *a2 = v6;
  v10 = 0;
  lambda_a5103a67268948d099b310efa94b174d_::operator()(&v8);
  return a2;
}
