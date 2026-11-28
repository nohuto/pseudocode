/*
 * XREFs of ?_GetItemStore@CFolderThumbnail@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18045EF3C
 * Callers:
 *     ?_GetItemsToExtract@CFolderThumbnail@@AEAAJKPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x18045F010 (-_GetItemsToExtract@CFolderThumbnail@@AEAAJKPEAV-$CDPA@VCEnumExtract@@V-$CTContainer_PolicyUnOwn.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFolderThumbnail::_GetItemStore(CFolderThumbnail *this, const struct _GUID *a2, void **a3)
{
  __int64 (__fastcall ***v4)(_QWORD, GUID *); // rcx
  HRESULT v6; // ebx
  IUnknown *v7; // rcx
  void *ppvOut; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = (__int64 (__fastcall ***)(_QWORD, GUID *))*((_QWORD *)this + 14);
  v6 = -2147467259;
  if ( v4 )
  {
    v6 = (**v4)(v4, &GUID_df44cd5d_9ae9_4935_980a_e8add2246d41);
    if ( v6 < 0 )
    {
      v7 = (IUnknown *)*((_QWORD *)this + 14);
      ppvOut = 0LL;
      v6 = IUnknown_QueryService(v7, &IID_IFolderView, &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, &ppvOut);
      if ( v6 >= 0 )
        v6 = (*(__int64 (__fastcall **)(void *, __int64 *, GUID *, void **))(*(_QWORD *)ppvOut + 24LL))(
               ppvOut,
               &OID_FlatItemStore,
               &GUID_df44cd5d_9ae9_4935_980a_e8add2246d41,
               a3);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvOut);
    }
  }
  return (unsigned int)v6;
}
