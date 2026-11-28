/*
 * XREFs of ?IsSatisfied@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180205F00
 * Callers:
 *     <none>
 * Callees:
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x180037748 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x18004CC7C (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x1800B7F24 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x180109540 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     _lambda_d69f2416efea43244ba66cf5c3c4d1fd_::operator() @ 0x180205C80 (_lambda_d69f2416efea43244ba66cf5c3c4d1fd_--operator().c)
 */

// Hidden C++ exception states: #wind=2
_DWORD *__fastcall Microsoft::Diagnostics::ServiceStatusFilterDef::IsSatisfied(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rdx
  int v6; // [rsp+20h] [rbp-29h] BYREF
  int v7; // [rsp+24h] [rbp-25h] BYREF
  __int64 v8; // [rsp+28h] [rbp-21h]
  int *v9; // [rsp+30h] [rbp-19h]
  int *v10; // [rsp+38h] [rbp-11h]
  char v11; // [rsp+40h] [rbp-9h]
  _QWORD v12[8]; // [rsp+50h] [rbp+7h] BYREF

  v7 = 0;
  v6 = 0;
  v8 = a1;
  v9 = &v6;
  v10 = &v7;
  v11 = 1;
  *(_DWORD *)(a1 + 96) = 0;
  *(_DWORD *)(a1 + 92) = 0;
  wil::details::ResetEvent(*(wil::details **)(a1 + 104), a2);
  v12[0] = off_1802D33C0;
  v12[1] = a1;
  v12[7] = v12;
  Microsoft::Diagnostics::TpSerialWork::Submit((PTP_WORK *)(a1 + 112), (__int64)v12);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v12, v4);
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
  if ( v11 )
  {
    v11 = 0;
    lambda_d69f2416efea43244ba66cf5c3c4d1fd_::operator()();
  }
  return a2;
}
