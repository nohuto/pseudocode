/*
 * XREFs of ?IsCopySupported@CLibrariesTransfer@@UEAAJPEAUIShellItem@@0PEAH@Z @ 0x180458E00
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180014E84 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18006BC10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLibrariesTransfer::IsCopySupported(
        CLibrariesTransfer *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        int *a4)
{
  int Related; // ebx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v10; // [rsp+30h] [rbp-48h] BYREF
  __int64 v11; // [rsp+38h] [rbp-40h] BYREF

  *a4 = 0;
  v11 = 0LL;
  Related = GetRelatedItem<IIdentityName>(
              (__int64)a2,
              0LL,
              (__int64)a3,
              (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &v11);
  if ( Related >= 0 )
  {
    v8 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 2);
    v10 = 0LL;
    Related = (**v8)(v8, &GUID_d6b78e20_b98a_49fa_ae7e_2ba7fce522f5, &v10);
    if ( Related >= 0 )
      Related = (*(__int64 (__fastcall **)(__int64, __int64, struct IShellItem *, int *))(*(_QWORD *)v10 + 128LL))(
                  v10,
                  v11,
                  a3,
                  a4);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v11);
  return (unsigned int)Related;
}
