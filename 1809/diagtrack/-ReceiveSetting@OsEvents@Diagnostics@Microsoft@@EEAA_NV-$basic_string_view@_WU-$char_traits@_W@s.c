/*
 * XREFs of ?ReceiveSetting@OsEvents@Diagnostics@Microsoft@@EEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x18004A4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180047224 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

char __fastcall Microsoft::Diagnostics::OsEvents::ReceiveSetting(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        __m128i *a4,
        __m128i *a5)
{
  __m128i v5; // xmm1
  char v9; // bl
  __m128i v10; // xmm1
  __m128i v11; // xmm1
  __m128i v12; // xmm1
  __m128i v13; // xmm1
  __m128i v14; // xmm1
  __m128i v15; // xmm1
  __m128i v17; // [rsp+20h] [rbp-20h] BYREF
  __m128i v18; // [rsp+30h] [rbp-10h] BYREF
  __int16 v19; // [rsp+68h] [rbp+28h]

  v5 = *a2;
  v9 = 0;
  v17 = *(__m128i *)&Microsoft::Diagnostics::OsEvents::k_AISSettingsKey;
  v18 = v5;
  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v18, &v17) )
  {
    v14 = *a2;
    v18 = *(__m128i *)&Microsoft::Diagnostics::OsEvents::k_powerBugcheckSettingsKey;
    v17 = v14;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v17, &v18) )
    {
      v15 = *a4;
      v18 = *(__m128i *)&Microsoft::Diagnostics::OsEvents::k_powerBugcheckSettingEnabled;
      v17 = v15;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v17, &v18) )
      {
        v18 = *a5;
        HIBYTE(v19) = 1;
        LOBYTE(v19) = (unsigned int)Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(&v18) != 0;
        *(_WORD *)(a1 + 56) = v19;
        return 1;
      }
    }
  }
  else
  {
    v10 = *a4;
    v18 = *(__m128i *)&Microsoft::Diagnostics::OsEvents::k_AISSettingFlags;
    v17 = v10;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v17, &v18) )
    {
      *(_BYTE *)(a1 + 28) = 1;
      v18 = *a5;
      *(_DWORD *)(a1 + 24) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(&v18);
      return 1;
    }
    v11 = *a4;
    v18 = *(__m128i *)&Microsoft::Diagnostics::OsEvents::k_AISSettingDPFlags;
    v17 = v11;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v17, &v18) )
    {
      *(_BYTE *)(a1 + 36) = 1;
      v18 = *a5;
      *(_DWORD *)(a1 + 32) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(&v18);
      return 1;
    }
    v12 = *a4;
    v18 = *(__m128i *)&Microsoft::Diagnostics::OsEvents::k_AISSettingPeriodInS;
    v17 = v12;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v17, &v18) )
    {
      *(_BYTE *)(a1 + 44) = 1;
      v18 = *a5;
      *(_DWORD *)(a1 + 40) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(&v18);
      return 1;
    }
    v13 = *a4;
    v18 = *(__m128i *)&Microsoft::Diagnostics::OsEvents::k_AISSettingBitPeriodInS;
    v17 = v13;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v17, &v18) )
    {
      *(_BYTE *)(a1 + 52) = 1;
      v18 = *a5;
      *(_DWORD *)(a1 + 48) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(&v18);
      return 1;
    }
  }
  return v9;
}
