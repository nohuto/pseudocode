/*
 * XREFs of ?_GetItemStore@CFolderThumbnail@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180485A34
 * Callers:
 *     ?_GetItemsToExtract@CFolderThumbnail@@AEAAJKPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x180485B14 (-_GetItemsToExtract@CFolderThumbnail@@AEAAJKPEAV-$CDPA@VCEnumExtract@@V-$CTContainer_PolicyUnOwn.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFolderThumbnail::_GetItemStore(CFolderThumbnail *this, const struct _GUID *a2, void **a3)
{
  HRESULT v5; // ebx
  __int64 (__fastcall ***v6)(_QWORD, GUID *); // rcx
  void *ppvOut; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = -2147467259;
  v6 = (__int64 (__fastcall ***)(_QWORD, GUID *))*((_QWORD *)this + 14);
  if ( v6 )
  {
    v5 = (**v6)(v6, &GUID_df44cd5d_9ae9_4935_980a_e8add2246d41);
    if ( v5 < 0 )
    {
      ppvOut = 0LL;
      v5 = IUnknown_QueryService(
             *((IUnknown **)this + 14),
             &IID_IFolderView,
             &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
             &ppvOut);
      if ( v5 >= 0 )
        v5 = (*(__int64 (__fastcall **)(void *, __int64 *, GUID *, void **))(*(_QWORD *)ppvOut + 24LL))(
               ppvOut,
               &OID_FlatItemStore,
               &GUID_df44cd5d_9ae9_4935_980a_e8add2246d41,
               a3);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
    }
  }
  return (unsigned int)v5;
}
