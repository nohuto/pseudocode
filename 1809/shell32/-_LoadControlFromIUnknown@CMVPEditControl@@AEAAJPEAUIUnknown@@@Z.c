/*
 * XREFs of ?_LoadControlFromIUnknown@CMVPEditControl@@AEAAJPEAUIUnknown@@@Z @ 0x1802FA000
 * Callers:
 *     ?_OnOuterCreate@CMVPEditControl@@AEAA_JPEAUHWND__@@PEBUtagCREATESTRUCTW@@@Z @ 0x1802FB0C0 (-_OnOuterCreate@CMVPEditControl@@AEAA_JPEAUHWND__@@PEBUtagCREATESTRUCTW@@@Z.c)
 *     ?v_Cancel@CMVPEditControl@@EEAAXXZ @ 0x1802FD0E0 (-v_Cancel@CMVPEditControl@@EEAAXXZ.c)
 *     ?v_SetValue@CMVPEditControl@@EEAAJPEAUIUnknown@@@Z @ 0x1802FD810 (-v_SetValue@CMVPEditControl@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z @ 0x1800A565C (-IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?CAggregateMultipleValues_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1802F51D8 (-CAggregateMultipleValues_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_LoadControl@CMVPEditControl@@AEAAJPEAUIAggregateMultipleValues@@@Z @ 0x1802F9DC4 (-_LoadControl@CMVPEditControl@@AEAAJPEAUIAggregateMultipleValues@@@Z.c)
 */

__int64 __fastcall CMVPEditControl::_LoadControlFromIUnknown(IUnknown **this, struct IUnknown *a2)
{
  int PropVariant; // ebx
  const struct _GUID *v5; // rcx
  struct IAggregateMultipleValues *v7; // [rsp+20h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-28h] BYREF

  IUnknown_Set(this + 47, a2);
  PropVariant = 0;
  if ( a2 )
  {
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IAggregateMultipleValues **))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_24ebb68f_764b_484f_8e96_1be0c78a45e6,
           &v7) < 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      PropVariant = IUnknown_GetPropVariant(a2, &pvar);
      if ( PropVariant >= 0 )
      {
        PropVariant = CAggregateMultipleValues_CreateInstance(v5, (void **)&v7);
        if ( PropVariant >= 0 )
        {
          PropVariant = (*(__int64 (__fastcall **)(struct IAggregateMultipleValues *, PROPVARIANT *))(*(_QWORD *)v7 + 48LL))(
                          v7,
                          &pvar);
          if ( PropVariant >= 0 )
            PropVariant = CMVPEditControl::_LoadControl((HWND *)this, v7);
          (*(void (__fastcall **)(struct IAggregateMultipleValues *))(*(_QWORD *)v7 + 16LL))(v7);
        }
        PropVariantClear(&pvar);
      }
    }
    else
    {
      PropVariant = CMVPEditControl::_LoadControl((HWND *)this, v7);
      (*(void (__fastcall **)(struct IAggregateMultipleValues *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)PropVariant;
}
