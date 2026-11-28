/*
 * XREFs of ?GetGroupByProperty@CHomeGroupUserGroupedViewCB@@UEAAJPEAU_tagpropertykey@@PEAH@Z @ 0x180488A00
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHomeGroupUserGroupedViewCB::GetGroupByProperty(
        CHomeGroupUserGroupedViewCB *this,
        struct _tagpropertykey *a2,
        int *a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  *a2 = PKEY_Null;
  *a3 = 1;
  v7 = 0LL;
  v5 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 8))(
         *((_QWORD *)this + 8),
         &GUID_ae8c987d_8797_4ed3_be72_2a47dd938db0,
         &v7);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *, int *))(*(_QWORD *)v7 + 32LL))(v7, a2, a3);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v7);
  return (unsigned int)v5;
}
