/*
 * XREFs of ?GetState@CRemoveMediaServerCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802364F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x180072B3C (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     wcscmp_0 @ 0x180118367 (wcscmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureInitialized@CRemoveMediaServerCommand@@AEAAJXZ @ 0x18023A8D8 (-_EnsureInitialized@CRemoveMediaServerCommand@@AEAAJXZ.c)
 */

__int64 __fastcall CRemoveMediaServerCommand::GetState(
        CRemoveMediaServerCommand *this,
        struct IShellItemArray *a2,
        unsigned int a3,
        unsigned int *a4)
{
  int ItemAt; // ebx
  PROPVARIANT pvar; // [rsp+30h] [rbp-58h] BYREF
  void *v11; // [rsp+48h] [rbp-40h] BYREF

  ItemAt = 0;
  *a4 = 1;
  if ( a2 )
  {
    ItemAt = CRemoveMediaServerCommand::_EnsureInitialized((CRemoveMediaServerCommand *)((char *)this - 16));
    if ( ItemAt >= 0 )
    {
      v11 = 0LL;
      ItemAt = IShellItemArray_GetItemAt(a2, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v11);
      if ( ItemAt >= 0 )
      {
        memset(&pvar, 0, sizeof(pvar));
        ItemAt = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v11 + 104LL))(
                   v11,
                   &PKEY_DeviceDisplay_Category,
                   &pvar);
        if ( ItemAt >= 0 && pvar.vt == 8 && !wcscmp_0(pvar.bstrVal, L"Multimedia.DMS") )
          ItemAt = (*(__int64 (__fastcall **)(_QWORD, struct IShellItemArray *, _QWORD, unsigned int *))(**((_QWORD **)this + 9) + 56LL))(
                     *((_QWORD *)this + 9),
                     a2,
                     a3,
                     a4);
        PropVariantClear(&pvar);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v11);
    }
  }
  return (unsigned int)ItemAt;
}
