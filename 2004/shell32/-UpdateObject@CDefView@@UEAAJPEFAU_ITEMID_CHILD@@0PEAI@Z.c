/*
 * XREFs of ?UpdateObject@CDefView@@UEAAJPEFAU_ITEMID_CHILD@@0PEAI@Z @ 0x1801F2BE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::UpdateObject(
        CDefView *this,
        struct _ITEMID_CHILD *a2,
        struct _ITEMID_CHILD *a3,
        unsigned int *a4)
{
  __int64 v8; // rcx
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // r9
  int v10; // ebx
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF

  *a4 = -1;
  v8 = 0LL;
  v12 = 0LL;
  v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 151);
  if ( v9 )
  {
    v10 = (**v9)(*((_QWORD *)this + 151), &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v12);
    v8 = v12;
  }
  else
  {
    v10 = -2147467259;
  }
  if ( v10 >= 0 )
    (*(void (__fastcall **)(__int64, struct _ITEMID_CHILD *, struct _ITEMID_CHILD *, unsigned int *))(*(_QWORD *)v8 + 72LL))(
      v8,
      a2,
      a3,
      a4);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v12);
  return (unsigned int)v10;
}
