/*
 * XREFs of ?HitTestItem@CDefView@@UEAAJUtagPOINT@@PEAH@Z @ 0x18017FF30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::HitTestItem(CDefView *this, struct tagPOINT a2, int *a3)
{
  __int64 (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rcx
  signed int v6; // edi
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  *a3 = -1;
  v4 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 119);
  v6 = v4 == 0LL ? 0x80004005 : 0;
  if ( v4 )
  {
    v8 = 0LL;
    v6 = (**v4)(v4, &GUID_dee61571_6f83_4a7b_b8c0_ca2ca6f76bf8, &v8);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(__int64, struct tagPOINT, int *))(*(_QWORD *)v8 + 24LL))(v8, a2, a3);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v8);
  }
  return (unsigned int)v6;
}
