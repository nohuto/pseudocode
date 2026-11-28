/*
 * XREFs of ?_UpdateDisplayPathFlag@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@@Z @ 0x18033E7C0
 * Callers:
 *     ?_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDISPLAYINFO@@@Z @ 0x18033CB04 (-_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDI.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProgressDialog::_UpdateDisplayPathFlag(__int64 a1, __int64 *a2, int a3)
{
  __int64 v3; // rax
  int v7; // ebx
  __int64 v8; // rax
  _BYTE v10[8]; // [rsp+30h] [rbp-38h] BYREF
  __int64 *v11; // [rsp+38h] [rbp-30h] BYREF

  v3 = *a2;
  v11 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, const GUID *, GUID *, __int64 **))(v3 + 24))(
         a2,
         0LL,
         &BHID_Transfer,
         &GUID_42339a50_7a91_44f9_87ac_37e6ec1b1a88,
         &v11);
  if ( v7 >= 0 )
  {
    v8 = *v11;
    if ( a3 == 1 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64 *, __int64 *, _BYTE *))(v8 + 32))(v11, a2, v10);
      if ( v7 >= 0 && (v10[0] & 8) != 0 )
        *(_DWORD *)(a1 + 188) = 1;
    }
    else
    {
      v7 = (*(__int64 (__fastcall **)(__int64 *, __int64 *, _BYTE *))(v8 + 24))(v11, a2, v10);
      if ( v7 >= 0 && (v10[0] & 1) != 0 )
        *(_DWORD *)(a1 + 192) = 1;
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v11);
  return (unsigned int)v7;
}
