/*
 * XREFs of TelIsOsInProcessorMode @ 0x1802471F4
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801212B0 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z @ 0x1800492C0 (-StringCchCopyW@@YAJPEA_W_KPEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180128644 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?FreeProcessHeap@details@wil@@YAXPEAX@Z @ 0x18013A658 (-FreeProcessHeap@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     memset_0 @ 0x180155CB8 (memset_0.c)
 *     ?TelpGetTelemetryClientRegPath@@YAPEAGXZ @ 0x180246B98 (-TelpGetTelemetryClientRegPath@@YAPEAGXZ.c)
 *     TelpIsDeviceAzureADJoined @ 0x180246CC0 (TelpIsDeviceAzureADJoined.c)
 *     TelpReadRegistryQword @ 0x180246D54 (TelpReadRegistryQword.c)
 *     TelIsProcessorModeAllowed @ 0x180247378 (TelIsProcessorModeAllowed.c)
 */

__int64 __fastcall TelIsOsInProcessorMode(int *a1)
{
  unsigned int IsDeviceAzureADJoined; // ebx
  __int64 v3; // rdx
  int v5; // esi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned __int16 *TelemetryClientRegPath; // rax
  wil::details *v10; // rbx
  int v11; // eax
  __int64 v12; // rdx
  unsigned int v13; // edi
  __int64 v14; // rdx
  __int64 v15; // rdx
  void *v16; // rdx
  int v17; // [rsp+20h] [rbp-238h] BYREF
  __int64 pvData; // [rsp+28h] [rbp-230h] BYREF
  wchar_t v19[264]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  if ( !a1 )
  {
    IsDeviceAzureADJoined = -2147024809;
    v3 = 1555LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"onecore\\base\\telemetry\\permission\\product\\telemetrypermission.cpp",
      (const char *)IsDeviceAzureADJoined);
    return IsDeviceAzureADJoined;
  }
  if ( !(unsigned int)TelIsProcessorModeAllowed(a1) )
  {
    IsDeviceAzureADJoined = 0;
    goto LABEL_10;
  }
  LOBYTE(v17) = 0;
  IsDeviceAzureADJoined = TelpIsDeviceAzureADJoined((char *)&v17);
  if ( (IsDeviceAzureADJoined & 0x80000000) != 0 )
  {
    v3 = 1568LL;
    goto LABEL_3;
  }
  if ( !(_BYTE)v17 )
  {
LABEL_10:
    *a1 = 0;
    return IsDeviceAzureADJoined;
  }
  v5 = 1;
  *a1 = 1;
  pvData = 1LL;
  memset_0(v19, 0, 0x208uLL);
  TelemetryClientRegPath = TelpGetTelemetryClientRegPath(v7, v6, v8);
  v10 = (wil::details *)TelemetryClientRegPath;
  if ( !TelemetryClientRegPath )
  {
    IsDeviceAzureADJoined = -2147467259;
    v3 = 1587LL;
    goto LABEL_3;
  }
  v11 = StringCchCopyW(v19, 260LL, TelemetryClientRegPath);
  v13 = v11;
  if ( v11 >= 0 )
  {
    v11 = StringCchCatW(v19, v12, (size_t *)L"\\RegionalSettings");
    v13 = v11;
    if ( v11 >= 0 )
    {
      v11 = TelpReadRegistryQword(&pvData, v15, (const WCHAR *)v19);
      v13 = v11;
      if ( v11 < 0 || pvData != 1 )
        v5 = 0;
      *a1 = v5;
      if ( v11 >= 0 )
        goto LABEL_23;
      v14 = 1600LL;
    }
    else
    {
      v14 = 1591LL;
    }
  }
  else
  {
    v14 = 1590LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (__int64)"onecore\\base\\telemetry\\permission\\product\\telemetrypermission.cpp",
    (const char *)(unsigned int)v11);
LABEL_23:
  wil::details::FreeProcessHeap(v10, v16);
  return v13;
}
