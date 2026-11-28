/*
 * XREFs of ?UtilGetRingName@@YAJPEAVCString@@@Z @ 0x180069304
 * Callers:
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x1800685F4 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x1800675A8 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     WPP_SF_D @ 0x180160234 (WPP_SF_D.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtilGetRingName(struct CString *this)
{
  int v2; // esi
  HRESULT v3; // eax
  HRESULT v4; // ebx
  LPVOID v5; // rcx
  LPVOID v6; // rcx
  LPVOID v7; // rcx
  _QWORD *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r9
  LPVOID ppv; // [rsp+50h] [rbp+20h] BYREF
  LPVOID pv; // [rsp+58h] [rbp+28h] BYREF

  pv = 0LL;
  ppv = 0LL;
  v2 = 0;
  v3 = CoInitializeEx(0LL, 0);
  v4 = v3;
  if ( v3 != -2147417850 )
  {
    if ( v3 < 0 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_11;
      v10 = 180LL;
LABEL_21:
      v11 = (unsigned int)v4;
LABEL_22:
      WPP_SF_D(v9[2], v10, &WPP_4e5ffa403cd8316e0a4c7f0f942302a1_Traceguids, v11);
      goto LABEL_11;
    }
    v2 = 1;
  }
  v5 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v4 = CoCreateInstance(&CLSID_FlightSettingsAPIBroker, 0LL, 1u, &GUID_e833feb2_c58a_45e4_8d93_08874744febb, &ppv);
  if ( v4 < 0 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_11;
    v10 = 181LL;
    goto LABEL_21;
  }
  v4 = (*(__int64 (__fastcall **)(LPVOID, LPVOID *))(*(_QWORD *)ppv + 48LL))(ppv, &pv);
  if ( v4 < 0 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_11;
    v10 = 182LL;
    goto LABEL_21;
  }
  if ( pv )
  {
    v4 = CString::Copy(this, (const wchar_t *)pv);
    if ( v4 >= 0 )
    {
      v4 = 0;
      goto LABEL_11;
    }
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v10 = 184LL;
      goto LABEL_21;
    }
  }
  else
  {
    v4 = -2147467261;
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v10 = 183LL;
      v11 = 2147500035LL;
      goto LABEL_22;
    }
  }
LABEL_11:
  v6 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v6 + 16LL))(v6);
  }
  CoTaskMemFree(pv);
  if ( v2 )
    CoUninitialize();
  v7 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v4;
}
