/*
 * XREFs of ?IsBackgroundAccessAllowed@CApplicationPreLaunch@@AEAAXPEBGPEAK@Z @ 0x18003413C
 * Callers:
 *     ?IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z @ 0x180033D20 (-IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     SHGetUserSid @ 0x18003596C (SHGetUserSid.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CApplicationPreLaunch::IsBackgroundAccessAllowed(
        CApplicationPreLaunch *this,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  HLOCAL hMem[4]; // [rsp+30h] [rbp-20h] BYREF
  CApplicationPreLaunch *v6; // [rsp+70h] [rbp+20h] BYREF
  __int64 v7; // [rsp+80h] [rbp+30h] BYREF
  LPVOID ppv; // [rsp+88h] [rbp+38h] BYREF

  v6 = this;
  hMem[0] = 0LL;
  hMem[1] = (HLOCAL)-1LL;
  hMem[2] = (HLOCAL)-1LL;
  *a3 = 1;
  if ( (int)SHGetUserSid(this, hMem) >= 0 )
  {
    ppv = 0LL;
    if ( CoCreateInstance(&CLSID_ShellServiceHost, 0LL, 4u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv) >= 0 )
    {
      v7 = 0LL;
      if ( (*(int (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             &SID_BackgroundAccessManagerService,
             &GUID_428d4ddd_3462_43df_9395_1eff13ae7a4b,
             &v7) >= 0
        && (*(int (__fastcall **)(__int64, HLOCAL, const unsigned __int16 *, CApplicationPreLaunch **))(*(_QWORD *)v7 + 64LL))(
             v7,
             hMem[0],
             a2,
             &v6) >= 0
        && ((unsigned __int8)v6 & 1) != 0 )
      {
        *a3 = 0;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  if ( hMem[0] )
    LocalFree(hMem[0]);
}
