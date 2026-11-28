/*
 * XREFs of ?PropagateAISSetting@OsEvents@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBUAISSettingsValue@123@AEA_N@Z @ 0x180168194
 * Callers:
 *     ?PropagateAISSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180168290 (-PropagateAISSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@V-$basic_string_vi.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18002808C (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800D7394 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800D7394.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x1801655C0 (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 */

__int64 __fastcall Microsoft::Diagnostics::OsEvents::PropagateAISSetting(
        __int128 *a1,
        _OWORD *a2,
        unsigned int *a3,
        _BYTE *a4)
{
  __int128 v5; // xmm1
  int v9; // esi
  char v10; // di
  __int64 v11; // rcx
  __int64 v12; // r9
  char v13; // al
  __int128 v14; // xmm1
  int v15; // ebx
  __int64 v16; // rdx
  int v18[4]; // [rsp+30h] [rbp-20h] BYREF
  int v19[4]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  int v21; // [rsp+80h] [rbp+30h] BYREF

  v5 = *a1;
  *(_OWORD *)v18 = *a2;
  *(_OWORD *)v19 = v5;
  v9 = 0;
  v21 = 0;
  v10 = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, v19, v18, &v21) >= 0 )
  {
    v9 = v21;
    v10 = 1;
  }
  v13 = *((_BYTE *)a3 + 4);
  if ( v13 != v10 || v13 && v9 != *a3 )
  {
    v14 = *a1;
    *(_OWORD *)v19 = *a2;
    *(_OWORD *)v18 = v14;
    if ( v13 )
    {
      v15 = Microsoft::Diagnostics::Utils::Registry::SetDword(
              HKEY_LOCAL_MACHINE,
              (__m128i *)v18,
              (__m128i *)v19,
              *a3,
              0);
      if ( v15 < 0 )
      {
        v16 = 349LL;
        goto LABEL_9;
      }
    }
    else
    {
      v15 = Microsoft::Diagnostics::Utils::Registry::DeleteValue(v11, (__m128i *)v18, (__m128i *)v19, v12);
      if ( v15 < 0 )
      {
        v16 = 340LL;
LABEL_9:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v16,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
          (const char *)(unsigned int)v15);
        return (unsigned int)v15;
      }
    }
    *a4 = 1;
  }
  return 0LL;
}
