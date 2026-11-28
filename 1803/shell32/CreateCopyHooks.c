/*
 * XREFs of CreateCopyHooks @ 0x18026C7DC
 * Callers:
 *     CallCopyHooks @ 0x18026C450 (CallCopyHooks.c)
 * Callees:
 *     DPA_InsertPtr @ 0x18008DC80 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x180095240 (DPA_Create.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     SHExtCoCreateInstanceString @ 0x1802170D0 (SHExtCoCreateInstanceString.c)
 *     SHPinDllOfCLSIDStr @ 0x18021722C (SHPinDllOfCLSIDStr.c)
 */

struct _DPA *CreateCopyHooks()
{
  struct _DPA *v0; // rdi
  DWORD v1; // esi
  DWORD i; // edx
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // r8
  LPVOID v7; // rbx
  HKEY hkey; // [rsp+48h] [rbp-C0h] BYREF
  void *p; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID pdwType; // [rsp+58h] [rbp-B0h] BYREF
  DWORD pcbData; // [rsp+60h] [rbp-A8h] BYREF
  WCHAR pvData[128]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR pszSubKey[128]; // [rsp+168h] [rbp+60h] BYREF

  v0 = g_pfn_DPA_Create(4);
  if ( v0 && !RegOpenKeyExW(HKEY_CLASSES_ROOT, L"Directory\\shellex\\CopyHookHandlers", 0, 9u, &hkey) )
  {
    v1 = 0;
    for ( i = 0; ; i = v1 )
    {
      if ( RegEnumKeyW(hkey, i, pszSubKey, 0x80u) )
      {
        RegCloseKey(hkey);
        return v0;
      }
      pcbData = 256;
      if ( !SHRegGetValueW(hkey, pszSubKey, 0LL, 2, 0LL, pvData, &pcbData) )
      {
        if ( SHExtCoCreateInstanceString(pvData, v3, v4, &GUID_000214fc_0000_0000_c000_000000000046, &p) < 0 )
        {
          if ( SHExtCoCreateInstanceString(pvData, v5, v6, &GUID_000214ef_0000_0000_c000_000000000046, &pdwType) < 0 )
            goto LABEL_12;
          v7 = pdwType;
          pdwType = 0LL;
        }
        else
        {
          v7 = p;
          p = 0LL;
        }
        if ( !SHPinDllOfCLSIDStr(pvData) || DPA_InsertPtr(v0, 0x7FFFFFFF, v7) == -1 )
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
      }
LABEL_12:
      ++v1;
    }
  }
  return v0;
}
