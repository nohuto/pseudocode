/*
 * XREFs of ?ScriptVariantToString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@6@@Z @ 0x18020FA04
 * Callers:
 *     ?CacheHash@FilterConst@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18020A2F0 (-CacheHash@FilterConst@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?SerializeToBinary@FilterConst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18020FB70 (-SerializeToBinary@FilterConst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVI.c)
 * Callees:
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800322E4 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800493B4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180049670 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800B0610 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800EF5B8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_J@Z @ 0x18012E43C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_J@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@N@Z @ 0x1801567BC (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@N@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     swprintf_s @ 0x18015E6EC (swprintf_s.c)
 *     ?_Throw_bad_variant_access@std@@YAXXZ @ 0x1802081DC (-_Throw_bad_variant_access@std@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
char **__fastcall Microsoft::Diagnostics::Utils::ScriptFilter::ScriptVariantToString(char **a1, __int64 *a2)
{
  __int64 v4; // r8
  const char *v5; // r9
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rax
  __m128i v10; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 Src[6]; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t Buffer[352]; // [rsp+60h] [rbp-A0h] BYREF

  v10.m128i_i64[0] = (__int64)a1;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v6 = *((char *)a2 + 32);
  if ( !(_BYTE)v6 )
  {
    v8 = a2[2];
    if ( (unsigned __int64)a2[3] >= 8 )
      a2 = (__int64 *)*a2;
    v10.m128i_i64[0] = (__int64)a2;
    v10.m128i_i64[1] = v8;
    Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v10, v4, v5);
    goto LABEL_15;
  }
  if ( v6 == 1 )
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(Src);
    goto LABEL_15;
  }
  if ( v6 == 2 )
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, *a2);
    goto LABEL_15;
  }
  if ( v6 != 3 )
  {
LABEL_15:
    Microsoft::Diagnostics::WideStringStream::str((__int64)Src, (__int64)a1);
    goto LABEL_16;
  }
  v7 = swprintf_s(Buffer, 0x15DuLL, L"%.10f", *a2, v10.m128i_i64[0]);
  if ( v7 == -1 )
  {
    if ( *((_BYTE *)a2 + 32) != 3 )
      std::_Throw_bad_variant_access();
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, *(double *)a2);
    goto LABEL_15;
  }
  std::wstring::wstring(a1, Buffer, v7);
LABEL_16:
  std::wstring::_Tidy_deallocate((__int64)Src);
  return a1;
}
