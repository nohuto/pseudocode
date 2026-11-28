/*
 * XREFs of ?SetAssociationOverride@CExecuteItem@@QEAAJKPEBG@Z @ 0x1800A4718
 * Callers:
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1800A4440 (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 *     _lambda_61f6224c0980ca8388a5a985b192704f_::operator() @ 0x180192FC8 (_lambda_61f6224c0980ca8388a5a985b192704f_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800A47F4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExecuteItem::SetAssociationOverride(
        CExecuteItem *this,
        unsigned int a2,
        const unsigned __int16 *a3)
{
  HRESULT v6; // esi
  void (__fastcall ***v7)(void *, GUID *, char *); // rbx
  CLSID clsid; // [rsp+30h] [rbp-18h] BYREF
  void *ppv; // [rsp+68h] [rbp+20h] BYREF

  ppv = 0LL;
  clsid = CLSID_QueryAssociations;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v6 = AssocCreate(&clsid, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &ppv);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, _QWORD, const unsigned __int16 *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
           ppv,
           a2,
           a3,
           0LL,
           0LL);
    if ( v6 >= 0 )
    {
      v7 = (void (__fastcall ***)(void *, GUID *, char *))ppv;
      SafeRelease<IShellItemArray>((char *)this + 184);
      if ( v7 )
        (**v7)(v7, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, (char *)this + 184);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v6;
}
