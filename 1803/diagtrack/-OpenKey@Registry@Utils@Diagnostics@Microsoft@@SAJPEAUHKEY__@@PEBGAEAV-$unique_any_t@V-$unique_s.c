/*
 * XREFs of ?OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x18004F774
 * Callers:
 *     ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0KPEAXK@Z@6@K@Z @ 0x18004D574 (-DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180076380 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAJAEBUInProcInitConfig@123@@Z @ 0x1800782B4 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAJAEBUInProcInitConfig@123@@Z.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@6@_NK@Z @ 0x180091574 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_trait.c)
 *     ?GetUserIds@ScenarioManager@Diagnostics@Microsoft@@CAJAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800E7F10 (-GetUserIds@ScenarioManager@Diagnostics@Microsoft@@CAJAEAV-$vector@V-$basic_string@GU-$char_trai.c)
 *     ?PerformStateValidation@TraceSlot@Diagnostics@Microsoft@@IEBA_NXZ @ 0x18013FB60 (-PerformStateValidation@TraceSlot@Diagnostics@Microsoft@@IEBA_NXZ.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x180141BF8 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180003E0C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NPEAX@Z @ 0x18000D334 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::OpenKey(
        HKEY hKey,
        LPCWSTR pwsz,
        PHKEY phkResult,
        REGSAM samDesired)
{
  const char *v8; // r9
  __int64 result; // rax
  unsigned __int64 v10; // r8
  const WCHAR *v11; // rsi
  HKEY v12; // r14
  DWORD LastError; // ebx
  unsigned __int32 v14; // eax
  const WCHAR *v15; // rdx
  LPCGUID v16; // r8
  LPCGUID v17; // r9
  unsigned int v18; // ebx
  const WCHAR *v19; // rdx
  LPCGUID v20; // r8
  LPCGUID v21; // r9
  int v22; // [rsp+30h] [rbp-E8h] BYREF
  unsigned int v23; // [rsp+34h] [rbp-E4h] BYREF
  unsigned __int32 v24; // [rsp+38h] [rbp-E0h] BYREF
  __int64 v25; // [rsp+40h] [rbp-D8h]
  LPCWSTR lpSubKey[2]; // [rsp+48h] [rbp-D0h] BYREF
  __int64 v27; // [rsp+58h] [rbp-C0h]
  unsigned __int64 v28; // [rsp+60h] [rbp-B8h]
  _BYTE pData[32]; // [rsp+70h] [rbp-A8h] BYREF
  int *v30; // [rsp+90h] [rbp-88h]
  __int64 v31; // [rsp+98h] [rbp-80h]
  _BYTE v32[16]; // [rsp+A0h] [rbp-78h] BYREF
  _BYTE v33[16]; // [rsp+B0h] [rbp-68h] BYREF
  unsigned int *v34; // [rsp+C0h] [rbp-58h]
  __int64 v35; // [rsp+C8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v25 = -2LL;
  try
  {
    if ( !pwsz )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x88,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
    v27 = 0LL;
    v28 = 7LL;
    LOWORD(lpSubKey[0]) = 0;
    if ( *pwsz != 37 )
      goto LABEL_11;
    v10 = -1LL;
    do
      ++v10;
    while ( pwsz[v10] );
    std::wstring::assign((char *)lpSubKey, pwsz, v10);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpSubKey, 1);
    if ( v27 )
    {
      v11 = (const WCHAR *)lpSubKey;
      if ( v28 >= 8 )
        v11 = lpSubKey[0];
    }
    else
    {
LABEL_11:
      v11 = pwsz;
    }
    v12 = *phkResult;
    if ( *phkResult )
    {
      LastError = GetLastError();
      RegCloseKey(v12);
      SetLastError(LastError);
    }
    *phkResult = 0LL;
    v14 = RegOpenKeyExW(hKey, v11, 0, samDesired, phkResult);
    v24 = v14;
    if ( v14 )
    {
      if ( (unsigned int)hProvider > 2
        && (qword_1802D0100 & 0x20000) != 0
        && (qword_1802D0108 & 0x20000) == qword_1802D0108 )
      {
        v22 = (int)hKey;
        v30 = &v22;
        v31 = 4LL;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v32, pwsz);
        v15 = (const WCHAR *)lpSubKey;
        if ( v28 >= 8 )
          v15 = lpSubKey[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v33, v15);
        v34 = &v24;
        v35 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022A93B, v16, v17, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
        v14 = v24;
      }
      if ( v14 )
      {
        v18 = wil::details::in1diag3::Return_Win32(
                retaddr,
                163LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
                (const char *)v14);
        std::wstring::_Tidy_deallocate((__int64)lpSubKey);
        return v18;
      }
    }
    else if ( (unsigned int)hProvider > 5
           && (qword_1802D0100 & 0x20000) != 0
           && (qword_1802D0108 & 0x20000) == qword_1802D0108 )
    {
      v22 = (int)hKey;
      v30 = &v22;
      v31 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v32, pwsz);
      v19 = (const WCHAR *)lpSubKey;
      if ( v28 >= 8 )
        v19 = lpSubKey[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v33, v19);
      v23 = (unsigned int)*phkResult;
      v34 = &v23;
      v35 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022A98A, v20, v21, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    std::wstring::_Tidy_deallocate((__int64)lpSubKey);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB1,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
                           v8);
  }
  return result;
}
