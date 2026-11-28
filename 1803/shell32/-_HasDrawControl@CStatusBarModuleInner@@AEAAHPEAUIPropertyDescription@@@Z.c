/*
 * XREFs of ?_HasDrawControl@CStatusBarModuleInner@@AEAAHPEAUIPropertyDescription@@@Z @ 0x1800112D4
 * Callers:
 *     ?_IsButtonProperty@CStatusBarModuleInner@@AEAAHPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x1800113A4 (-_IsButtonProperty@CStatusBarModuleInner@@AEAAHPEAUIPropertyStoreCache@@PEAUIPropertyDescription.c)
 *     ?_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x1800114B8 (-_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPrope.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CStatusBarModuleInner::_HasDrawControl(CStatusBarModuleInner *this, struct IPropertyDescription *a2)
{
  struct IPropertyDescriptionVtbl *lpVtbl; // rax
  unsigned int v3; // ebx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h]

  lpVtbl = a2->lpVtbl;
  v3 = 0;
  v7 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IPropertyDescription *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a2,
         &GUID_d1b46fc1_89ed_4e23_a8c5_31cb35cd5001,
         &v7) >= 0
    && (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 24LL))(v7, 0LL, &v8) >= 0 )
  {
    v4 = v8 - *(_QWORD *)&GUID_NULL.Data1;
    if ( v8 == *(_QWORD *)&GUID_NULL.Data1 )
      v4 = v9 - *(_QWORD *)GUID_NULL.Data4;
    if ( v4 )
    {
      v5 = v8 - *(_QWORD *)&CLSID_DocPropStaticControl.Data1;
      if ( v8 == *(_QWORD *)&CLSID_DocPropStaticControl.Data1 )
        v5 = v9 - *(_QWORD *)CLSID_DocPropStaticControl.Data4;
      if ( v5 )
        v3 = 1;
    }
  }
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return v3;
}
