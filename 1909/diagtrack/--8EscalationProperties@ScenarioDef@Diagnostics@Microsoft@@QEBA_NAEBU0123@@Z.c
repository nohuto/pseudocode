/*
 * XREFs of ??8EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEBA_NAEBU0123@@Z @ 0x180150228
 * Callers:
 *     ?SerializeToBinary@ScenarioDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180157D50 (-SerializeToBinary@ScenarioDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVI.c)
 * Callees:
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180047E98 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

bool __fastcall Microsoft::Diagnostics::ScenarioDef::EscalationProperties::operator==(__int64 *a1, __int64 *a2)
{
  __int64 *v4; // rax
  bool v5; // cf
  __int64 *v6; // rax
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  __int128 v9; // [rsp+30h] [rbp-18h] BYREF

  v4 = a2;
  if ( (unsigned __int64)a2[3] >= 8 )
    v4 = (__int64 *)*a2;
  v5 = (unsigned __int64)a1[3] < 8;
  *(_QWORD *)&v8 = v4;
  *((_QWORD *)&v8 + 1) = a2[2];
  v6 = a1;
  v9 = v8;
  if ( !v5 )
    v6 = (__int64 *)*a1;
  *(_QWORD *)&v8 = v6;
  *((_QWORD *)&v8 + 1) = a1[2];
  return !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v8, (__int64)&v9)
      && *((_DWORD *)a1 + 8) == *((_DWORD *)a2 + 8)
      && *((_DWORD *)a1 + 9) == *((_DWORD *)a2 + 9)
      && *((_DWORD *)a1 + 10) == *((_DWORD *)a2 + 10)
      && *((_BYTE *)a1 + 44) == *((_BYTE *)a2 + 44);
}
