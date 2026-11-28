/*
 * XREFs of ??8EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEBA_NAEBU0123@@Z @ 0x18014E804
 * Callers:
 *     ?SerializeToBinary@ScenarioDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180156600 (-SerializeToBinary@ScenarioDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVI.c)
 * Callees:
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

bool __fastcall Microsoft::Diagnostics::ScenarioDef::EscalationProperties::operator==(__int64 *a1, __int64 *a2)
{
  __int64 *v4; // rax
  bool v5; // cf
  __int64 *v6; // rax
  __int64 *v7; // rcx
  __int64 v8; // rax
  __int64 *v9; // rcx
  __int64 v10; // rax
  __int128 v12; // [rsp+20h] [rbp-20h] BYREF
  __int128 v13; // [rsp+30h] [rbp-10h] BYREF

  v4 = a2;
  if ( (unsigned __int64)a2[3] >= 8 )
    v4 = (__int64 *)*a2;
  v5 = (unsigned __int64)a1[3] < 8;
  *(_QWORD *)&v12 = v4;
  *((_QWORD *)&v12 + 1) = a2[2];
  v6 = a1;
  v13 = v12;
  if ( !v5 )
    v6 = (__int64 *)*a1;
  *(_QWORD *)&v12 = v6;
  *((_QWORD *)&v12 + 1) = a1[2];
  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v12, &v13) )
    return 0;
  v7 = a2 + 4;
  if ( (unsigned __int64)a2[7] >= 8 )
    v7 = (__int64 *)a2[4];
  v5 = (unsigned __int64)a1[7] < 8;
  v8 = a2[6];
  *(_QWORD *)&v12 = v7;
  v9 = a1 + 4;
  *((_QWORD *)&v12 + 1) = v8;
  v13 = v12;
  if ( !v5 )
    v9 = (__int64 *)a1[4];
  v10 = a1[6];
  *(_QWORD *)&v12 = v9;
  *((_QWORD *)&v12 + 1) = v10;
  return !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v12, &v13)
      && *((_DWORD *)a1 + 16) == *((_DWORD *)a2 + 16)
      && *((_DWORD *)a1 + 17) == *((_DWORD *)a2 + 17)
      && *((_DWORD *)a1 + 18) == *((_DWORD *)a2 + 18)
      && *((_BYTE *)a1 + 76) == *((_BYTE *)a2 + 76);
}
