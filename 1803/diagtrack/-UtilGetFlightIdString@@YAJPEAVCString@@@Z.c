/*
 * XREFs of ?UtilGetFlightIdString@@YAJPEAVCString@@@Z @ 0x180185F1C
 * Callers:
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x1801871BC (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_D @ 0x1801834C8 (WPP_SF_D.c)
 *     WPP_SF_S @ 0x1801859D8 (WPP_SF_S.c)
 *     ?InternalRelease@?$ComPtr@UIFlightClientAPI@@@WRL@Microsoft@@IEAAKXZ @ 0x180185A54 (-InternalRelease@-$ComPtr@UIFlightClientAPI@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x180186C28 (-Copy@CString@@QEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall UtilGetFlightIdString(struct CString *this)
{
  BOOL v2; // esi
  HRESULT v3; // eax
  HRESULT v4; // ebx
  CString *v5; // rcx
  unsigned __int16 v6; // dx
  LPVOID v7; // rbx
  __int64 v9; // [rsp+78h] [rbp+38h] BYREF
  LPVOID ppv; // [rsp+80h] [rbp+40h] BYREF
  unsigned __int16 *v11; // [rsp+88h] [rbp+48h] BYREF

  v11 = 0LL;
  ppv = 0LL;
  v9 = 0LL;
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
      v6 = 179;
LABEL_6:
      WPP_SF_D(*((_QWORD *)v5 + 2), v6, (__int64)&WPP_4d71e4f9c50a3bc8199bb30795df8697_Traceguids, v4);
      goto LABEL_31;
    }
    goto LABEL_31;
  }
  Microsoft::WRL::ComPtr<IFlightClientAPI>::InternalRelease((__int64 *)&ppv);
  v4 = CoCreateInstance(&CLSID_FlightClientAPI, 0LL, 1u, &GUID_79588f37_5be1_4a35_b23d_29832257cada, &ppv);
  if ( v4 >= 0 )
  {
    v7 = ppv;
    Microsoft::WRL::ComPtr<IFlightClientAPI>::InternalRelease(&v9);
    v4 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v7 + 32LL))(v7, &v9);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v9 + 40LL))(v9, &v11);
      if ( v4 )
      {
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          v6 = 182;
          goto LABEL_6;
        }
      }
      else if ( v11 )
      {
        v4 = CString::Copy(this, v11);
        if ( v4 >= 0 )
        {
          v4 = 0;
          if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
            WPP_SF_S(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xB9u,
              (__int64)&WPP_4d71e4f9c50a3bc8199bb30795df8697_Traceguids,
              *(const wchar_t **)this);
        }
        else
        {
          v5 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          {
            v6 = 184;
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
          v6 = 183;
          goto LABEL_6;
        }
      }
    }
    else
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v6 = 181;
        goto LABEL_6;
      }
    }
  }
  else
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v6 = 180;
      goto LABEL_6;
    }
  }
LABEL_31:
  Microsoft::WRL::ComPtr<IFlightClientAPI>::InternalRelease(&v9);
  Microsoft::WRL::ComPtr<IFlightClientAPI>::InternalRelease((__int64 *)&ppv);
  if ( v2 )
    CoUninitialize();
  Microsoft::WRL::ComPtr<IFlightClientAPI>::InternalRelease(&v9);
  Microsoft::WRL::ComPtr<IFlightClientAPI>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v4;
}
