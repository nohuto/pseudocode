/*
 * XREFs of ?DelegateBindToParent@CHomeGroupUserGroupedFolder@@UEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAXPEAPEAU2@@Z @ 0x1803F1000
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_QueryDelegate@CHomeGroupUserGroupedFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803F441C (-_QueryDelegate@CHomeGroupUserGroupedFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::DelegateBindToParent(
        CHomeGroupUserGroupedFolder *this,
        struct IShellItem *a2,
        const struct _GUID *a3,
        void **a4,
        struct IShellItem **a5)
{
  int v8; // ebx
  void *v10; // [rsp+30h] [rbp-38h] BYREF

  *a5 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  v10 = 0LL;
  v8 = CHomeGroupUserGroupedFolder::_QueryDelegate(
         (CHomeGroupUserGroupedFolder *)((char *)this - 88),
         &GUID_1af4b01d_4a4a_489c_8f9f_243612300d24,
         &v10);
  if ( v8 >= 0 )
    v8 = (*(__int64 (__fastcall **)(void *, struct IShellItem *, const struct _GUID *, void **, struct IShellItem **))(*(_QWORD *)v10 + 24LL))(
           v10,
           a2,
           a3,
           a4,
           a5);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v10);
  return (unsigned int)v8;
}
