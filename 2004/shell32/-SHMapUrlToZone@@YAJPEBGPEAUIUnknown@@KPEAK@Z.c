/*
 * XREFs of ?SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x18035CD84
 * Callers:
 *     ?GetIconLocation@CShellCmdFileIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x18035C8F0 (-GetIconLocation@CShellCmdFileIcon@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?OnGetZone@CFSFolderViewCB@@AEAAJKPEAK@Z @ 0x1804511F0 (-OnGetZone@CFSFolderViewCB@@AEAAJKPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHMapUrlToZone(const unsigned __int16 *a1, struct IUnknown *a2, __int64 a3, unsigned int *a4)
{
  HRESULT v6; // ebx
  HRESULT v7; // eax
  LPVOID v8; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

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
