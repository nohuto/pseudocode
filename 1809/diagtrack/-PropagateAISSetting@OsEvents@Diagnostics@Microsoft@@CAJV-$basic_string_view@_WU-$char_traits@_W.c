/*
 * XREFs of ?PropagateAISSetting@OsEvents@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBUAISSettingsValue@123@AEA_N@Z @ 0x18004A1CC
 * Callers:
 *     ?PropagateAISSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004A2C8 (-PropagateAISSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@V-$basic_string_vi.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180041FAC (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180042978 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x180043AF8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 */

__int64 __fastcall Microsoft::Diagnostics::OsEvents::PropagateAISSetting(
        __int128 *a1,
        _OWORD *a2,
        __int64 a3,
        _BYTE *a4)
{
  __int128 v5; // xmm1
  int v9; // esi
  char v10; // di
  __int64 v11; // rcx
  char v12; // al
  __int128 v13; // xmm1
  int v14; // ebx
  __int64 v15; // rdx
  int v17[4]; // [rsp+30h] [rbp-20h] BYREF
  int v18[4]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  int v20; // [rsp+80h] [rbp+30h] BYREF

  v5 = *a1;
  *(_OWORD *)v17 = *a2;
  *(_OWORD *)v18 = v5;
  v9 = 0;
  v20 = 0;
  v10 = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, (__int128 *)v18, (__m128i *)v17, &v20) >= 0 )
  {
    v9 = v20;
    v10 = 1;
  }
  v12 = *(_BYTE *)(a3 + 4);
  if ( v12 != v10 || v12 && v9 != *(_DWORD *)a3 )
  {
    v13 = *a1;
    *(_OWORD *)v18 = *a2;
    *(_OWORD *)v17 = v13;
    if ( v12 )
    {
      v14 = Microsoft::Diagnostics::Utils::Registry::SetDword(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)v17,
              (__m128i *)v18,
              *(_DWORD *)a3,
              0);
      if ( v14 < 0 )
      {
        v15 = 325LL;
        goto LABEL_9;
      }
    }
    else
    {
      v14 = Microsoft::Diagnostics::Utils::Registry::DeleteValue(v11, v17, (__m128i *)v18);
      if ( v14 < 0 )
      {
        v15 = 316LL;
LABEL_9:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v15,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
          (const char *)(unsigned int)v14);
        return (unsigned int)v14;
      }
    }
    *a4 = 1;
  }
  return 0LL;
}
