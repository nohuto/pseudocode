/*
 * XREFs of ?SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x1800A91F4
 * Callers:
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x18014D74C (-SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z.c)
 *     ?_GetScopeItemName@@YAJPEAUIScopeItem@@W4_SIGDN@@U_tagpropertykey@@PEAPEAG@Z @ 0x18014E30C (-_GetScopeItemName@@YAJPEAUIScopeItem@@W4_SIGDN@@U_tagpropertykey@@PEAPEAG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHMapUrlToZone(const unsigned __int16 *a1, struct IUnknown *a2, __int64 a3, unsigned int *a4)
{
  HRESULT v6; // ebx
  HRESULT v7; // eax
  LPVOID v8; // rcx
  LPVOID ppv; // [rsp+48h] [rbp+10h] BYREF

  ppv = a2;
  if ( a1 && a4 )
  {
    ppv = 0LL;
    if ( IUnknown_QueryService(0LL, &IID_IInternetSecurityManager, &GUID_79eac9ee_baf9_11ce_8c82_00aa004ba90b, &ppv) >= 0
      || (v6 = CoCreateInstance(
                 &CLSID_InternetSecurityManager,
                 0LL,
                 1u,
                 &GUID_79eac9ee_baf9_11ce_8c82_00aa004ba90b,
                 &ppv),
          v6 >= 0) )
    {
      v7 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, unsigned int *, __int64))(*(_QWORD *)ppv + 40LL))(
             ppv,
             a1,
             a4,
             1LL);
      v8 = ppv;
      v6 = v7;
      ppv = 0LL;
      if ( v8 )
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v6;
}
