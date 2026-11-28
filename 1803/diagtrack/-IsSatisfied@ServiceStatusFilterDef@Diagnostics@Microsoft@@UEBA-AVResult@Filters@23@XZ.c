/*
 * XREFs of ?IsSatisfied@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180126570
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180037914 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x180048F54 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800BF620 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     _lambda_589a4d076a498b452f0d83ff354fd074_::operator() @ 0x1801263D8 (_lambda_589a4d076a498b452f0d83ff354fd074_--operator().c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x180154218 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
_DWORD *__fastcall Microsoft::Diagnostics::ServiceStatusFilterDef::IsSatisfied(__int64 a1, _DWORD *a2)
{
  int v5; // [rsp+28h] [rbp-49h] BYREF
  int v6; // [rsp+2Ch] [rbp-45h] BYREF
  __int128 v7; // [rsp+30h] [rbp-41h] BYREF
  int *v8; // [rsp+40h] [rbp-31h]
  char v9; // [rsp+48h] [rbp-29h]
  __int128 v10; // [rsp+50h] [rbp-21h]
  int *v11; // [rsp+60h] [rbp-11h]
  __int64 v12; // [rsp+68h] [rbp-9h]
  _QWORD v13[8]; // [rsp+78h] [rbp+7h] BYREF

  v12 = -2LL;
  v6 = 0;
  v5 = 0;
  *(_QWORD *)&v10 = a1;
  *((_QWORD *)&v10 + 1) = &v5;
  v11 = &v6;
  v7 = v10;
  v8 = &v6;
  v9 = 1;
  *(_DWORD *)(a1 + 80) = 0;
  *(_DWORD *)(a1 + 76) = 0;
  wil::details::ResetEvent(*(wil::details **)(a1 + 88), a2);
  v13[0] = off_1801FCCC8;
  v13[1] = a1;
  v13[7] = v13;
  Microsoft::Diagnostics::TpSerialWork::Submit((_Mtx_t)(a1 + 96), (__int64)v13);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(v13);
  if ( Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*(void **)(a1 + 88), 0xBB8u) )
  {
    v5 = *(_DWORD *)(a1 + 80);
    v6 = *(_DWORD *)(a1 + 76);
  }
  else
  {
    v6 = -2147023436;
  }
  *a2 = v5;
  v9 = 0;
  lambda_589a4d076a498b452f0d83ff354fd074_::operator()(&v7);
  return a2;
}
