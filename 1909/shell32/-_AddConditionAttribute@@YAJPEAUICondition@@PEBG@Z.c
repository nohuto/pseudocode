/*
 * XREFs of ?_AddConditionAttribute@@YAJPEAUICondition@@PEBG@Z @ 0x1801F087C
 * Callers:
 *     SHCreateFilterFromFullText @ 0x1801F76E0 (SHCreateFilterFromFullText.c)
 * Callees:
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1800C2A30 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _AddConditionAttribute(struct ICondition *a1, const unsigned __int16 *a2)
{
  HRESULT inited; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-40h] BYREF
  __int64 v7; // [rsp+38h] [rbp-38h] BYREF
  __int64 v8; // [rsp+40h] [rbp-30h] BYREF
  __int64 v9; // [rsp+48h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-20h] BYREF

  inited = CoCreateInstance(&CLSID_ConditionAttribute, 0LL, 1u, &GUID_522e34a4_07f7_40a1_94d0_1bfe832efc3a, &ppv);
  if ( inited >= 0 )
  {
    inited = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
               ppv,
               &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
               &v9);
    if ( inited >= 0 )
    {
      inited = (*(__int64 (__fastcall **)(__int64, void *, GUID *, __int64 *))(*(_QWORD *)v9 + 24LL))(
                 v9,
                 &OID_PropertyStore,
                 &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                 &v8);
      if ( inited >= 0 )
      {
        memset(&pvar, 0, sizeof(pvar));
        inited = InitPropVariantFromString(a2, &pvar);
        if ( inited >= 0 )
        {
          inited = (*(__int64 (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v8 + 32LL))(
                     v8,
                     L"FullText",
                     &pvar);
          if ( inited >= 0 )
          {
            inited = ((__int64 (__fastcall *)(struct ICondition *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
                       a1,
                       &GUID_dbc3cbf5_4131_4730_a738_0684ebfeae43,
                       &v7);
            if ( inited >= 0 )
            {
              inited = (*(__int64 (__fastcall **)(__int64, void *, LPVOID))(*(_QWORD *)v7 + 24LL))(
                         v7,
                         &ATTRID_FullText,
                         ppv);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
            }
          }
          PropVariantClear(&pvar);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)inited;
}
