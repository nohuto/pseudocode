/*
 * XREFs of ?QueryObject@CHomeGroupUserGroupedViewCB@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18048A580
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CHomeGroupUserGroupedViewCB::QueryObject(
        CHomeGroupUserGroupedViewCB *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  v9 = 0LL;
  v7 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 9))(
         *((_QWORD *)this + 9),
         &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
         &v9);
  if ( v7 >= 0 )
    v7 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v9 + 24LL))(
           v9,
           a2,
           a3,
           a4);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v9);
  return (unsigned int)v7;
}
