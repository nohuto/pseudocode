/*
 * XREFs of ?IsUnsupportedLocation@@YAHPEAUILocationDescription@@@Z @ 0x1800FEE98
 * Callers:
 *     ?CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE_FLAGS@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBGPEAPEAUIScope@@@Z @ 0x180103E8C (-CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE.c)
 * Callees:
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsUnsupportedLocation(struct ILocationDescription *a1, const CHAR *a2)
{
  unsigned int v3; // ebx
  BOOL v4; // edi
  int v5; // eax
  bool v6; // zf
  DWORD pcbData[2]; // [rsp+48h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v10; // [rsp+58h] [rbp-B0h] BYREF
  PROPVARIANT propvarIn; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE pvData[528]; // [rsp+78h] [rbp-90h] BYREF

  v3 = 0;
  v4 = 0;
  if ( !SHWindowsPolicy(&POLID_DisableIndexedLibraryExperience, a2) )
  {
    v5 = g_tbSearchComponent;
    if ( !g_tbSearchComponent )
    {
      if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows Search", 0, 1u, &hkey) )
      {
        v5 = 1;
        g_tbSearchComponent = 1;
      }
      else
      {
        pcbData[0] = 520;
        g_tbSearchComponent = (SHRegGetValueW(hkey, 0LL, L"CurrentVersion", 0xFFFF, 0LL, pvData, pcbData) != 0) + 1;
        RegCloseKey(hkey);
        v5 = g_tbSearchComponent;
      }
    }
    LOBYTE(v4) = v5 == 1;
  }
  v6 = !v4;
  if ( v4 )
  {
    if ( (*(int (__fastcall **)(struct ILocationDescription *, GUID *, __int64 *))(*(_QWORD *)a1 + 176LL))(
           a1,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           &v10) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v10 + 40LL))(
             v10,
             &PKEY_IsLocationSupported,
             &propvarIn) >= 0 )
      {
        v4 = PropVariantToBooleanWithDefault(&propvarIn, 1);
        PropVariantClear(&propvarIn);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    v6 = !v4;
  }
  LOBYTE(v3) = v6;
  return v3;
}
