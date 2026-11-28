/*
 * XREFs of ?SerializeToBinary@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180287020
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180031DE0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800335D0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x1800339D0 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1801494E0 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::GetWNFStateActionDef::SerializeToBinary(
        __int64 a1,
        char **a2,
        _OWORD *a3,
        __int64 (__fastcall ***a4)(_QWORD, _BYTE *, __int64 *))
{
  _QWORD *v8; // rcx
  __int64 v9; // rax
  char v10; // di
  __int64 (__fastcall **v11)(_QWORD, _BYTE *, __int64 *); // rax
  __int64 v12; // rdx
  _DWORD *v13; // rdi
  __int64 v14; // r12
  unsigned __int64 v15; // r15
  char *v16; // rdi
  char *v17; // rcx
  __int64 v19[2]; // [rsp+40h] [rbp-89h] BYREF
  char Src[8]; // [rsp+50h] [rbp-79h] BYREF
  __int128 v21; // [rsp+58h] [rbp-71h] BYREF
  __int128 v22; // [rsp+68h] [rbp-61h] BYREF
  void *v23[2]; // [rsp+78h] [rbp-51h] BYREF
  __int128 v24; // [rsp+88h] [rbp-41h]
  _BYTE v25[32]; // [rsp+98h] [rbp-31h] BYREF
  _BYTE v26[32]; // [rsp+B8h] [rbp-11h] BYREF

  *(_DWORD *)Src = 0;
  *(_OWORD *)v19 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, (__int64)v19);
  v8 = (_QWORD *)(a1 + 168);
  if ( a4 )
  {
    v11 = *a4;
    v12 = *(_QWORD *)(a1 + 184);
    if ( *(_QWORD *)(a1 + 192) >= 8uLL )
      v8 = (_QWORD *)*v8;
    v19[0] = (__int64)v8;
    v19[1] = v12;
    v9 = (*v11)(a4, v25, v19);
    v10 = 2;
  }
  else
  {
    v9 = std::wstring::wstring((__int64)v26, a1 + 168);
    v10 = 1;
  }
  *(_OWORD *)v23 = *(_OWORD *)v9;
  v24 = *(_OWORD *)(v9 + 16);
  *(_QWORD *)(v9 + 16) = 0LL;
  *(_QWORD *)(v9 + 24) = 7LL;
  *(_WORD *)v9 = 0;
  if ( (v10 & 2) != 0 )
  {
    v10 &= ~2u;
    std::wstring::_Tidy_deallocate((__int64)v25);
  }
  if ( (v10 & 1) != 0 )
    std::wstring::_Tidy_deallocate((__int64)v26);
  if ( *(_QWORD *)(a1 + 112) != *(_QWORD *)(a1 + 120) )
  {
    v19[0] = (__int64)L"tdh";
    v19[1] = 3LL;
    JsonBuilder::AddValue(a2, &v22, 0, (__int64)a3, (char **)v19, 0xFEu, 0, 0LL);
    v13 = *(_DWORD **)(a1 + 112);
    v14 = 0LL;
    v15 = (unsigned __int64)(*(_QWORD *)(a1 + 120) - (_QWORD)v13 + 3LL) >> 2;
    if ( (unsigned __int64)v13 > *(_QWORD *)(a1 + 120) )
      v15 = 0LL;
    if ( v15 )
    {
      v19[0] = (__int64)word_1802EBAA0;
      v19[1] = 0LL;
      do
      {
        *(_DWORD *)Src = *v13;
        JsonBuilder::AddValue(a2, &v21, 0, (__int64)&v22, (char **)v19, 0xF6u, 4u, Src);
        ++v13;
        ++v14;
      }
      while ( v14 != v15 );
    }
  }
  v19[0] = (__int64)L"sns";
  v19[1] = 3LL;
  JsonBuilder::AddValue(a2, &v22, 0, (__int64)a3, (char **)v19, 0xFEu, 0, 0LL);
  v16 = (char *)(a1 + 136);
  if ( a1 + 136 != a1 + 144 )
  {
    v19[0] = (__int64)word_1802EBAA0;
    v19[1] = 0LL;
    do
    {
      JsonBuilder::AddValue(a2, &v21, 0, (__int64)&v22, (char **)v19, 0xF6u, 4u, v16);
      v16 += 4;
    }
    while ( v16 != (char *)(a1 + 144) );
  }
  if ( *(_BYTE *)(a1 + 160) )
  {
    v19[0] = (__int64)L"id";
    v19[1] = 2LL;
    JsonBuilder::AddValue(a2, &v21, 0, (__int64)a3, (char **)v19, 0xFBu, 0x10u, (char *)(a1 + 144));
  }
  if ( (_QWORD)v24 )
  {
    v17 = (char *)v23;
    if ( *((_QWORD *)&v24 + 1) >= 8uLL )
      v17 = (char *)v23[0];
    v19[0] = (__int64)L"es";
    v19[1] = 2LL;
    JsonImplementType<wchar_t *>::AddValue(&v21, (size_t)a2, 0, (__int64)a3, (char **)v19, v17);
  }
  if ( *(_WORD *)(a1 + 200) )
  {
    *(_WORD *)Src = *(_WORD *)(a1 + 200);
    v19[0] = (__int64)L"et";
    v19[1] = 2LL;
    JsonBuilder::AddValue(a2, &v21, 0, (__int64)a3, (char **)v19, 0xF6u, 2u, Src);
  }
  return std::wstring::_Tidy_deallocate((__int64)v23);
}
