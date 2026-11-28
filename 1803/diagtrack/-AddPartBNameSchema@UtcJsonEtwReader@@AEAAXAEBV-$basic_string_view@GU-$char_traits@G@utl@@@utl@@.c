/*
 * XREFs of ?AddPartBNameSchema@UtcJsonEtwReader@@AEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18016701C
 * Callers:
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18016CAB0 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x1800514BC (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?AddUInt32@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXK@Z @ 0x18015506C (-AddUInt32@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?AddWStringView@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x180155188 (-AddWStringView@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string_view@GU-$ch.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801943D4 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

void __fastcall UtcJsonEtwReader::AddPartBNameSchema(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  u_long v3; // ebx
  __int64 *****v6; // rcx
  __int64 v7; // r14
  __int64 v8; // rdx
  __int64 ***v9; // rax
  __int64 v10; // r8
  __int64 ****v11; // rcx
  __int64 **v12; // rcx
  __int64 v13; // r9
  int v14; // edx
  __int64 v15; // [rsp+38h] [rbp-21h]
  _QWORD v16[2]; // [rsp+40h] [rbp-19h] BYREF
  __int128 v17; // [rsp+50h] [rbp-9h] BYREF
  _QWORD v18[2]; // [rsp+60h] [rbp+7h] BYREF
  _QWORD v19[2]; // [rsp+70h] [rbp+17h] BYREF
  __int128 v20; // [rsp+80h] [rbp+27h] BYREF
  u_long v21; // [rsp+C0h] [rbp+67h] BYREF

  v2 = *(_QWORD *)(a1 + 360);
  v3 = 0;
  if ( v2 || *(_QWORD *)(a1 + 368) )
  {
    v18[1] = 8LL;
    v18[0] = L"baseType";
    v19[0] = L"string";
    v19[1] = 6LL;
    v21 = 0;
    if ( v2 )
    {
      v6 = *(__int64 ******)(a1 + 232);
      v7 = v2 + 8;
      v8 = *(_QWORD *)(a1 + 264);
      v9 = 0LL;
      v10 = *(_QWORD *)(a1 + 256);
      v17 = 0uLL;
      if ( v6 )
      {
        v11 = *v6;
        if ( v11 )
          v9 = *v11;
      }
      if ( v9 && (v12 = *v9) != 0LL && *v12 )
        v13 = **v12;
      else
        v13 = 0LL;
      JsonBuilder::AddValue(
        v7,
        (unsigned int)v16,
        0,
        *(_QWORD *)(*(_QWORD *)(v13 + 8) + 8 * ((v8 + v10 - 1) & (*(_QWORD *)(v13 + 16) - 1LL))),
        (__int64)&v17,
        255,
        0,
        0LL);
      *(_QWORD *)&v17 = L"Name";
      *((_QWORD *)&v17 + 1) = 4LL;
      JsonBuilder::AddValue(v7, (unsigned int)&v20, 0, (unsigned int)v16, (__int64)&v17, 245, 16, (__int64)L"baseType");
      *((_QWORD *)&v17 + 1) = 4LL;
      *(_QWORD *)&v17 = L"Type";
      JsonBuilder::AddValue(v7, (unsigned int)&v20, 0, (unsigned int)v16, (__int64)&v17, 245, 12, (__int64)L"string");
      *((_QWORD *)&v17 + 1) = 4LL;
      *(_QWORD *)&v17 = L"Tags";
      JsonBuilder::AddValue(v7, (unsigned int)&v20, 0, (unsigned int)v16, (__int64)&v17, 246, 4, (__int64)&v21);
      *(_QWORD *)&v17 = v7;
      DWORD2(v17) = 0;
      v16[0] = L"data";
      v16[1] = 4LL;
      JsonBuilder::find<>(v7, &v20, (__int64)&v17, (__int64)v16);
      v14 = *(_DWORD *)(a2 + 8);
      *(_QWORD *)&v17 = L"PartBRef";
      v15 = *(_QWORD *)a2;
      *((_QWORD *)&v17 + 1) = 8LL;
      JsonBuilder::AddValue(v7, (unsigned int)v16, 0, (unsigned int)&v20, (__int64)&v17, 245, 2 * v14, v15);
      v3 = v21;
    }
    Microsoft::Diagnostics::EventSignatureBuilder::AddWStringView(
      *(Microsoft::Diagnostics::EventSignatureBuilder **)(a1 + 368),
      (__int64)v18);
    Microsoft::Diagnostics::EventSignatureBuilder::AddWStringView(
      *(Microsoft::Diagnostics::EventSignatureBuilder **)(a1 + 368),
      (__int64)v19);
    Microsoft::Diagnostics::EventSignatureBuilder::AddUInt32(
      *(Microsoft::Diagnostics::EventSignatureBuilder **)(a1 + 368),
      v3);
    Microsoft::Diagnostics::EventSignatureBuilder::AddWStringView(
      *(Microsoft::Diagnostics::EventSignatureBuilder **)(a1 + 368),
      a2);
  }
}
