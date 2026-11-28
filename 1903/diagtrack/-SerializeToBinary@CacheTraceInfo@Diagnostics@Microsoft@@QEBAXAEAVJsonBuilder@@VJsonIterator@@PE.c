/*
 * XREFs of ?SerializeToBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1801923F8
 * Callers:
 *     ?SerializeActiveTrace@TraceSlot@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@AEAVJsonIterator@@@Z @ 0x18019225C (-SerializeActiveTrace@TraceSlot@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@AEAVJsonIterator@@@.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F75B8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

__int64 Microsoft::Diagnostics::CacheTraceInfo::SerializeToBinary(__int64 a1, int a2, int a3, ...)
{
  const wchar_t *v7; // [rsp+40h] [rbp-20h] BYREF
  __int64 v8; // [rsp+48h] [rbp-18h]
  _BYTE v9[16]; // [rsp+50h] [rbp-10h] BYREF
  __int64 v10; // [rsp+98h] [rbp+38h] BYREF
  va_list va; // [rsp+98h] [rbp+38h]
  va_list va1; // [rsp+A0h] [rbp+40h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v10 = va_arg(va1, _QWORD);
  v7 = L"re";
  v8 = 2LL;
  JsonBuilder::AddValue(a2, (unsigned int)v9, 0, a3, (__int64)&v7, 249, 1, a1);
  v7 = L"al";
  v8 = 2LL;
  JsonBuilder::AddValue(a2, (unsigned int)v9, 0, a3, (__int64)&v7, 249, 1, a1 + 1);
  v7 = L"isdt";
  v8 = 4LL;
  JsonBuilder::AddValue(a2, (unsigned int)v9, 0, a3, (__int64)&v7, 249, 1, a1 + 2);
  LOWORD(v10) = *(_WORD *)(a1 + 4);
  v7 = L"ihp";
  v8 = 3LL;
  JsonBuilder::AddValue(a2, (unsigned int)v9, 0, a3, (__int64)&v7, 246, 2, (__int64)va);
  LOBYTE(v10) = *(_BYTE *)(a1 + 6);
  v7 = L"pri";
  v8 = 3LL;
  JsonBuilder::AddValue(a2, (unsigned int)v9, 0, a3, (__int64)&v7, 246, 1, (__int64)va);
  v7 = L"mdms";
  v8 = 4LL;
  JsonBuilder::AddValue(a2, (unsigned int)v9, 0, a3, (__int64)&v7, 246, 8, a1 + 8);
  LOWORD(v10) = *(_WORD *)(a1 + 16);
  v7 = L"ty";
  v8 = 2LL;
  JsonBuilder::AddValue(a2, (unsigned int)v9, 0, a3, (__int64)&v7, 246, 2, (__int64)va);
  v7 = L"ph";
  v8 = 2LL;
  JsonBuilder::AddValue(a2, (unsigned int)v9, 0, a3, (__int64)&v7, 246, 8, a1 + 24);
  v7 = L"rbs";
  v8 = 3LL;
  JsonBuilder::AddValue(a2, (unsigned int)v9, 0, a3, (__int64)&v7, 246, 4, a1 + 32);
  v7 = L"sid";
  v8 = 3LL;
  return JsonBuilder::AddValue(a2, (unsigned int)v9, 0, a3, (__int64)&v7, 251, 16, a1 + 36);
}
