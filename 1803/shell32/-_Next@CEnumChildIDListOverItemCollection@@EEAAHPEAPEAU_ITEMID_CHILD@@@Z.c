/*
 * XREFs of ?_Next@CEnumChildIDListOverItemCollection@@EEAAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x180191F40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180050BB4 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180094F94 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall CEnumChildIDListOverItemCollection::_Next(
        CEnumChildIDListOverItemCollection *this,
        struct _ITEMID_CHILD **a2)
{
  int v3; // ebx
  const struct _ITEMIDLIST_RELATIVE *v4; // rax
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF

  v7 = 0LL;
  *a2 = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**((_QWORD **)this + 2) + 32LL))(
         *((_QWORD *)this + 2),
         *((unsigned int *)this + 3),
         &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
         &v7);
  if ( v3 >= 0 )
  {
    v6 = 0LL;
    v3 = (*(__int64 (__fastcall **)(__int64, void *, GUID *, __int64 *))(*(_QWORD *)v7 + 72LL))(
           v7,
           &IHID_RealizeAndGetChildID,
           &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
           &v6);
    if ( v3 >= 0 )
    {
      v4 = (const struct _ITEMIDLIST_RELATIVE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6);
      v3 = SHILCloneFirst(v4, a2);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v6);
  }
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v7);
  return v3 >= 0;
}
