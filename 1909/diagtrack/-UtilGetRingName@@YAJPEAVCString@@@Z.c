/*
 * XREFs of ?UtilGetRingName@@YAJPEAVCString@@@Z @ 0x1801E5E30
 * Callers:
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x1801E6B50 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D388 (-InternalRelease@-$ComPtr@U-$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_D @ 0x1801E2C20 (WPP_SF_D.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x1801E6598 (-Copy@CString@@QEAAJPEB_W@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtilGetRingName(struct CString *this)
{
  BOOL v2; // esi
  HRESULT v3; // eax
  HRESULT v4; // ebx
  CString *v5; // rcx
  unsigned __int16 v6; // dx
  int v7; // r9d
  LPVOID ppv; // [rsp+60h] [rbp+8h] BYREF
  LPVOID pv; // [rsp+68h] [rbp+10h] BYREF

  pv = 0LL;
  ppv = 0LL;
  v2 = 0;
  v3 = CoInitializeEx(0LL, 0);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v2 = v3 != -2147417850;
  }
  else if ( v3 != -2147417850 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v6 = 174;
LABEL_6:
      v7 = v4;
LABEL_7:
      WPP_SF_D(*((_QWORD *)v5 + 2), v6, (__int64)&WPP_5dd84ada2b4a3123ca985bdce5717521_Traceguids, v7);
      goto LABEL_26;
    }
    goto LABEL_26;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease((__int64 *)&ppv);
  v4 = CoCreateInstance(&CLSID_FlightSettingsAPIBroker, 0LL, 1u, &GUID_e833feb2_c58a_45e4_8d93_08874744febb, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, LPVOID *))(*(_QWORD *)ppv + 48LL))(ppv, &pv);
    if ( v4 >= 0 )
    {
      if ( pv )
      {
        v4 = CString::Copy(this, (const wchar_t *)pv);
        if ( v4 >= 0 )
        {
          v4 = 0;
        }
        else
        {
          v5 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          {
            v6 = 178;
            goto LABEL_6;
          }
        }
      }
      else
      {
        v4 = -2147467261;
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          v6 = 177;
          v7 = -2147467261;
          goto LABEL_7;
        }
      }
    }
    else
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v6 = 176;
        goto LABEL_6;
      }
    }
  }
  else
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v6 = 175;
      goto LABEL_6;
    }
  }
LABEL_26:
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease((__int64 *)&ppv);
  CoTaskMemFree(pv);
  if ( v2 )
    CoUninitialize();
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v4;
}
