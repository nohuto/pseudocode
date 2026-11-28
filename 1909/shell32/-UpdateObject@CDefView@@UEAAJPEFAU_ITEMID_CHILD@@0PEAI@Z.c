/*
 * XREFs of ?UpdateObject@CDefView@@UEAAJPEFAU_ITEMID_CHILD@@0PEAI@Z @ 0x1801D09E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::UpdateObject(
        CDefView *this,
        struct _ITEMID_CHILD *a2,
        struct _ITEMID_CHILD *a3,
        unsigned int *a4)
{
  __int64 v5; // rcx
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // r9
  int v10; // eax
  int v11; // ebx
  __int64 v13; // [rsp+30h] [rbp-38h] BYREF

  *a4 = -1;
  v5 = 0LL;
  v13 = 0LL;
  v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 151);
  if ( v9 )
  {
    v10 = (**v9)(*((_QWORD *)this + 151), &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v13);
    v5 = v13;
    v11 = v10;
  }
  else
  {
    v11 = -2147467259;
  }
  if ( v11 >= 0 )
    (*(void (__fastcall **)(__int64, struct _ITEMID_CHILD *, struct _ITEMID_CHILD *, unsigned int *))(*(_QWORD *)v5 + 72LL))(
      v5,
      a2,
      a3,
      a4);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v13);
  return (unsigned int)v11;
}
