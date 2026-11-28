/*
 * XREFs of ?ReceiveSetting@OsEvents@Diagnostics@Microsoft@@EEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x18004A5A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800473F4 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180047E98 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

char __fastcall Microsoft::Diagnostics::OsEvents::ReceiveSetting(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        __int128 *a4,
        __int128 *a5)
{
  __int128 v5; // xmm1
  char v9; // bl
  __int128 v10; // xmm1
  __int128 v11; // xmm1
  __int128 v12; // xmm1
  __int128 v13; // xmm1
  __int128 v14; // xmm1
  __int128 v15; // xmm1
  __int128 v17; // [rsp+20h] [rbp-20h] BYREF
  __int128 v18; // [rsp+30h] [rbp-10h] BYREF
  __int16 v19; // [rsp+68h] [rbp+28h]

  v5 = *a2;
  v9 = 0;
  v17 = *(_OWORD *)&Microsoft::Diagnostics::OsEvents::k_AISSettingsKey;
  v18 = v5;
  if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v18, (__int64)&v17) )
  {
    v14 = *a2;
    v18 = *(_OWORD *)&Microsoft::Diagnostics::OsEvents::k_powerBugcheckSettingsKey;
    v17 = v14;
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v17, (__int64)&v18) )
    {
      v15 = *a4;
      v18 = *(_OWORD *)&Microsoft::Diagnostics::OsEvents::k_powerBugcheckSettingEnabled;
      v17 = v15;
      if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v17, (__int64)&v18) )
      {
        v18 = *a5;
        HIBYTE(v19) = 1;
        LOBYTE(v19) = (unsigned int)Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>((const void **)&v18) != 0;
        *(_WORD *)(a1 + 56) = v19;
        return 1;
      }
    }
  }
  else
  {
    v10 = *a4;
    v18 = *(_OWORD *)&Microsoft::Diagnostics::OsEvents::k_AISSettingFlags;
    v17 = v10;
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v17, (__int64)&v18) )
    {
      *(_BYTE *)(a1 + 28) = 1;
      v18 = *a5;
      *(_DWORD *)(a1 + 24) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>((const void **)&v18);
      return 1;
    }
    v11 = *a4;
    v18 = *(_OWORD *)&Microsoft::Diagnostics::OsEvents::k_AISSettingDPFlags;
    v17 = v11;
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v17, (__int64)&v18) )
    {
      *(_BYTE *)(a1 + 36) = 1;
      v18 = *a5;
      *(_DWORD *)(a1 + 32) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>((const void **)&v18);
      return 1;
    }
    v12 = *a4;
    v18 = *(_OWORD *)&Microsoft::Diagnostics::OsEvents::k_AISSettingPeriodInS;
    v17 = v12;
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v17, (__int64)&v18) )
    {
      *(_BYTE *)(a1 + 44) = 1;
      v18 = *a5;
      *(_DWORD *)(a1 + 40) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>((const void **)&v18);
      return 1;
    }
    v13 = *a4;
    v18 = *(_OWORD *)&Microsoft::Diagnostics::OsEvents::k_AISSettingBitPeriodInS;
    v17 = v13;
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v17, (__int64)&v18) )
    {
      *(_BYTE *)(a1 + 52) = 1;
      v18 = *a5;
      *(_DWORD *)(a1 + 48) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>((const void **)&v18);
      return 1;
    }
  }
  return v9;
}
