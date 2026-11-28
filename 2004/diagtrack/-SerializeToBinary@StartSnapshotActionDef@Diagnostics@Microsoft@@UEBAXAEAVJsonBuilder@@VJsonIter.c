/*
 * XREFs of ?SerializeToBinary@StartSnapshotActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18027B440
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180030AC0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180031DE0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800335D0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x1800339D0 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005E720 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1801494E0 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::StartSnapshotActionDef::SerializeToBinary(
        __int64 a1,
        char **a2,
        _OWORD *a3,
        __int64 (__fastcall ***a4)(_QWORD, int *, __int64 *))
{
  _QWORD *v8; // rdi
  char *v9; // rdx
  __int64 (__fastcall **v10)(_QWORD, int *, __int64 *); // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 (__fastcall **v13)(_QWORD, int *, __int64 *); // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  char *v16; // rcx
  char *v17; // rcx
  char *v18; // rbx
  __int64 v20[2]; // [rsp+40h] [rbp-59h] BYREF
  char Src[8]; // [rsp+50h] [rbp-49h] BYREF
  int v22[8]; // [rsp+58h] [rbp-41h] BYREF
  void *v23[4]; // [rsp+78h] [rbp-21h] BYREF
  void *v24[4]; // [rsp+98h] [rbp-1h] BYREF

  *(_OWORD *)v20 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, (__int64)v20);
  if ( *(_BYTE *)(a1 + 108) )
  {
    *(_DWORD *)Src = *(_DWORD *)(a1 + 104);
    v20[0] = (__int64)L"hst";
    v20[1] = 3LL;
    JsonBuilder::AddValue(a2, v22, 0, (__int64)a3, (char **)v20, 0xF6u, 4u, Src);
  }
  std::wstring::wstring((__int64)v24, a1 + 112);
  v8 = (_QWORD *)(a1 + 144);
  std::wstring::wstring((__int64)v23, a1 + 144);
  v9 = (char *)(a1 + 112);
  if ( a4 )
  {
    v10 = *a4;
    v11 = *(_QWORD *)(a1 + 128);
    if ( *(_QWORD *)(a1 + 136) >= 8uLL )
      v9 = *(char **)v9;
    v20[0] = (__int64)v9;
    v20[1] = v11;
    v12 = (*v10)(a4, v22, v20);
    std::wstring::operator=((__int64)v24, v12);
    std::wstring::_Tidy_deallocate((__int64)v22);
    v13 = *a4;
    v14 = *(_QWORD *)(a1 + 160);
    if ( *(_QWORD *)(a1 + 168) >= 8uLL )
      v8 = (_QWORD *)*v8;
    v20[0] = (__int64)v8;
    v20[1] = v14;
    v15 = (*v13)(a4, v22, v20);
    std::wstring::operator=((__int64)v23, v15);
    std::wstring::_Tidy_deallocate((__int64)v22);
  }
  else
  {
    std::wstring::operator=((char *)v24, v9);
    std::wstring::operator=((char *)v23, (char *)(a1 + 144));
  }
  if ( *(_QWORD *)(a1 + 128) )
  {
    v16 = (char *)v24;
    if ( v24[3] >= (void *)8 )
      v16 = (char *)v24[0];
    v20[0] = (__int64)L"pn";
    v20[1] = 2LL;
    JsonImplementType<wchar_t *>::AddValue(v22, (size_t)a2, 0, (__int64)a3, (char **)v20, v16);
  }
  if ( *(_QWORD *)(a1 + 160) )
  {
    v17 = (char *)v23;
    if ( v23[3] >= (void *)8 )
      v17 = (char *)v23[0];
    v20[0] = (__int64)L"pid";
    v20[1] = 3LL;
    JsonImplementType<wchar_t *>::AddValue(v22, (size_t)a2, 0, (__int64)a3, (char **)v20, v17);
  }
  v20[0] = (__int64)L"ms";
  v20[1] = 2LL;
  JsonBuilder::AddValue(a2, v22, 0, (__int64)a3, (char **)v20, 0xF6u, 8u, (char *)(a1 + 176));
  if ( *(_BYTE *)(a1 + 184) )
  {
    v20[0] = (__int64)L"irp";
    v20[1] = 3LL;
    JsonBuilder::AddValue(a2, v22, 0, (__int64)a3, (char **)v20, 0xF9u, 1u, (char *)(a1 + 184));
  }
  v18 = (char *)(a1 + 185);
  if ( *v18 )
  {
    v20[0] = (__int64)L"ifp";
    v20[1] = 3LL;
    JsonBuilder::AddValue(a2, v22, 0, (__int64)a3, (char **)v20, 0xF9u, 1u, v18);
  }
  std::wstring::_Tidy_deallocate((__int64)v23);
  return std::wstring::_Tidy_deallocate((__int64)v24);
}
