/*
 * XREFs of ?GetQueryStore@CHomeGroupUserGroupedFolder@@UEAAJPEFBU_ITEMID_CHILD@@W4PROPERTY_GET_TYPE@@PEAUIPropertyKeyStore@@PEAUIScope@@AEBU_GUID@@PEAPEAX@Z @ 0x1804619E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_QueryDelegate@CHomeGroupUserGroupedFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180464350 (-_QueryDelegate@CHomeGroupUserGroupedFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::GetQueryStore(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7)
{
  int v10; // ebx
  void *v12; // [rsp+40h] [rbp-48h] BYREF

  v12 = 0LL;
  *a7 = 0LL;
  v10 = CHomeGroupUserGroupedFolder::_QueryDelegate(
          (CHomeGroupUserGroupedFolder *)(a1 - 88),
          &GUID_1af4b01d_4a4a_489c_8f9f_243612300d24,
          &v12);
  if ( v10 >= 0 )
    v10 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, __int64, __int64, __int64, _QWORD *))(*(_QWORD *)v12 + 72LL))(
            v12,
            a2,
            a3,
            a4,
            a5,
            a6,
            a7);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v12);
  return (unsigned int)v10;
}
