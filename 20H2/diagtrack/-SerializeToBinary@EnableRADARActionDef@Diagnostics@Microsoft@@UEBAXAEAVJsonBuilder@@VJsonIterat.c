/*
 * XREFs of ?SerializeToBinary@EnableRADARActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18027FAD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180081A10 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x1800831E0 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180141FF0 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::EnableRADARActionDef::SerializeToBinary(
        __int64 a1,
        char **a2,
        _OWORD *a3,
        __int64 (__fastcall ***a4)(_QWORD, char **, __int64 *))
{
  _QWORD *v8; // rbx
  __int64 v9; // rax
  char v10; // bl
  __int64 (__fastcall **v11)(_QWORD, char **, __int64 *); // rax
  __int64 v12; // rcx
  char *Src; // rcx
  __int64 v14[2]; // [rsp+30h] [rbp-69h] BYREF
  int v15; // [rsp+40h] [rbp-59h]
  __int128 v16; // [rsp+48h] [rbp-51h] BYREF
  void *v17[2]; // [rsp+58h] [rbp-41h] BYREF
  __int128 v18; // [rsp+68h] [rbp-31h]
  char *v19[4]; // [rsp+78h] [rbp-21h] BYREF
  char *v20[4]; // [rsp+98h] [rbp-1h] BYREF

  v15 = 0;
  *(_OWORD *)v14 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, (__int64)v14);
  v8 = (_QWORD *)(a1 + 104);
  if ( a4 )
  {
    v11 = *a4;
    v12 = v8[2];
    if ( v8[3] >= 8uLL )
      v8 = (_QWORD *)*v8;
    v14[0] = (__int64)v8;
    v14[1] = v12;
    v9 = (*v11)(a4, v19, v14);
    v10 = 2;
  }
  else
  {
    v9 = std::wstring::wstring((__int64)v20, (__int64)v8);
    v10 = 1;
  }
  *(_OWORD *)v17 = *(_OWORD *)v9;
  v18 = *(_OWORD *)(v9 + 16);
  *(_QWORD *)(v9 + 16) = 0LL;
  *(_QWORD *)(v9 + 24) = 7LL;
  *(_WORD *)v9 = 0;
  if ( (v10 & 2) != 0 )
  {
    v10 &= ~2u;
    std::wstring::_Tidy_deallocate(v19);
  }
  if ( (v10 & 1) != 0 )
    std::wstring::_Tidy_deallocate(v20);
  Src = (char *)v17;
  if ( *((_QWORD *)&v18 + 1) >= 8uLL )
    Src = (char *)v17[0];
  v14[0] = (__int64)L"pid";
  v14[1] = 3LL;
  JsonImplementType<wchar_t *>::AddValue(&v16, (size_t)a2, 0, (__int64)a3, (char **)v14, Src);
  std::wstring::_Tidy_deallocate((char **)v17);
}
