/*
 * XREFs of ?ScriptVariantToString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@6@@Z @ 0x18018498C
 * Callers:
 *     ?CacheHash@FilterConst@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18017D9D0 (-CacheHash@FilterConst@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?SerializeToBinary@FilterConst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180184BE0 (-SerializeToBinary@FilterConst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVI.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18000C870 (_CxxThrowException_0.c)
 *     swprintf_s @ 0x18000C998 (swprintf_s.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180037810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800420D8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800424F4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800427D8 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x18005E6BC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_J@Z @ 0x1800EE4F4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_J@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@N@Z @ 0x18017D3A0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::ScriptFilter::ScriptVariantToString(__int64 a1, _QWORD *a2)
{
  __int64 v4; // r8
  const char *v5; // r9
  unsigned __int8 v6; // cl
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int128 pExceptionObject; // [rsp+20h] [rbp-E8h] BYREF
  __int128 v12; // [rsp+30h] [rbp-D8h]
  __int64 v13; // [rsp+48h] [rbp-C0h]
  _QWORD Src[7]; // [rsp+50h] [rbp-B8h] BYREF
  wchar_t Buffer[352]; // [rsp+88h] [rbp-80h] BYREF

  v13 = -2LL;
  *((_QWORD *)&pExceptionObject + 1) = a1;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v6 = *((_BYTE *)a2 + 32);
  if ( v6 > 3u )
    goto LABEL_22;
  switch ( v6 )
  {
    case 0u:
      v8 = (__int64)a2;
      if ( a2[3] >= 8uLL )
        v8 = *a2;
      v9 = a2[2];
      *((_QWORD *)&pExceptionObject + 1) = v8;
      *(_QWORD *)&v12 = v9;
      Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&pExceptionObject + 8, v4, v5);
      goto LABEL_22;
    case 1u:
      if ( v6 != 1 )
      {
        v12 = 0uLL;
        *((_QWORD *)&pExceptionObject + 1) = &std::bad_variant_access::`vftable';
        throw (std::bad_variant_access *)((char *)&pExceptionObject + 8);
      }
      Microsoft::Diagnostics::WideStringStream::operator<<(Src, *a2);
      goto LABEL_22;
    case 2u:
      if ( v6 != 2 )
      {
        v12 = 0uLL;
        *((_QWORD *)&pExceptionObject + 1) = &std::bad_variant_access::`vftable';
        throw (std::bad_variant_access *)((char *)&pExceptionObject + 8);
      }
      Microsoft::Diagnostics::WideStringStream::operator<<(Src, *a2);
      goto LABEL_22;
  }
  if ( v6 != 3 )
  {
LABEL_22:
    std::wstring::wstring(a1);
    goto LABEL_23;
  }
  if ( v6 != 3 )
  {
    v12 = 0uLL;
    *((_QWORD *)&pExceptionObject + 1) = &std::bad_variant_access::`vftable';
    throw (std::bad_variant_access *)((char *)&pExceptionObject + 8);
  }
  v7 = swprintf_s(Buffer, 0x15DuLL, L"%.10f", *a2, *((_QWORD *)&pExceptionObject + 1));
  if ( v7 == -1 )
  {
    if ( *((_BYTE *)a2 + 32) != 3 )
    {
      v12 = 0uLL;
      *((_QWORD *)&pExceptionObject + 1) = &std::bad_variant_access::`vftable';
      throw (std::bad_variant_access *)((char *)&pExceptionObject + 8);
    }
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, *(double *)a2);
    goto LABEL_22;
  }
  std::wstring::wstring(a1, Buffer, v7);
LABEL_23:
  std::wstring::_Tidy_deallocate((__int64)Src);
  return a1;
}
