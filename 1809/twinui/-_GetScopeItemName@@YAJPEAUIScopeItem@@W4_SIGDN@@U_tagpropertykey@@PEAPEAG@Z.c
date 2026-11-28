/*
 * XREFs of ?_GetScopeItemName@@YAJPEAUIScopeItem@@W4_SIGDN@@U_tagpropertykey@@PEAPEAG@Z @ 0x18014E30C
 * Callers:
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x18014D74C (-SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z.c)
 * Callees:
 *     ?SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x1800A91F4 (-SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetScopeItemName(struct IScopeItem *a1, enum _SIGDN a2, struct _tagpropertykey *a3, LPVOID *a4)
{
  HRESULT v7; // ebx
  struct IUnknown *v8; // rdx
  __int64 v9; // r8
  const unsigned __int16 *v10; // rcx
  unsigned int v12; // [rsp+20h] [rbp-30h] BYREF
  __int64 v13; // [rsp+28h] [rbp-28h] BYREF
  int v14; // [rsp+30h] [rbp-20h] BYREF
  PROPVARIANT propvar; // [rsp+38h] [rbp-18h] BYREF

  v7 = (*(__int64 (__fastcall **)(struct IScopeItem *, LPVOID *))(*(_QWORD *)a1 + 96LL))(a1, a4);
  if ( v7 < 0 )
  {
    v7 = (*(__int64 (__fastcall **)(struct IScopeItem *, GUID *, __int64 *))(*(_QWORD *)a1 + 120LL))(
           a1,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &v13);
    if ( v7 >= 0 )
    {
      if ( !a3->pid
        && *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_Null.fmtid.Data1
        && *(_QWORD *)a3->fmtid.Data4 == *(_QWORD *)PKEY_Null.fmtid.Data4
        || (*(int (__fastcall **)(__int64, struct _tagpropertykey *, PROPVARIANT *))(*(_QWORD *)v13 + 104LL))(
             v13,
             a3,
             &propvar) < 0
        || (!propvar.vt ? (v7 = -2147467259) : (v7 = PropVariantToStringAlloc(&propvar, (PWSTR *)a4)),
            PropVariantClear(&propvar),
            v7 < 0) )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v13 + 48LL))(v13, 0x40000000LL, &v14);
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v13 + 40LL))(
                 v13,
                 (v14 & 0x40000000) != 0 ? 0x80058000 : 0,
                 a4);
          if ( v7 >= 0 )
          {
            v10 = (const unsigned __int16 *)*a4;
            v12 = 4;
            if ( (int)SHMapUrlToZone(v10, v8, v9, &v12) >= 0 && !v12 )
            {
              CoTaskMemFree(*a4);
              v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v13 + 40LL))(v13, 0LL, a4);
            }
          }
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  return (unsigned int)v7;
}
