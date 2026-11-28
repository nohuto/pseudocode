/*
 * XREFs of ?SerializeToBinary@SelfDiagProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180117620
 * Callers:
 *     <none>
 * Callees:
 *     ?SerializeToBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1801174B0 (-SerializeToBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F736C (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SelfDiagProfileDef::SerializeToBinary(__int64 a1, int a2, __int128 *a3)
{
  int v3; // ebx
  __int64 result; // rax
  _QWORD **v7; // r14
  _QWORD *i; // rbx
  const wchar_t *v9; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v10; // [rsp+50h] [rbp-B8h]
  __int128 v11; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v12[2]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v13[2]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v14[2]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v15[2]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v16[2]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v17[16]; // [rsp+B8h] [rbp-50h] BYREF
  char v18; // [rsp+C8h] [rbp-40h] BYREF
  char v19; // [rsp+D8h] [rbp-30h] BYREF
  char v20; // [rsp+E8h] [rbp-20h] BYREF
  char v21; // [rsp+F8h] [rbp-10h] BYREF
  char v22; // [rsp+108h] [rbp+0h] BYREF

  v3 = (int)a3;
  v11 = *a3;
  Microsoft::Diagnostics::ITraceProfileDef::SerializeToBinary(a1, a2, (int)&v11);
  v9 = L"sdl";
  v10 = 3LL;
  JsonBuilder::AddValue(a2, (unsigned int)v17, 0, v3, (__int64)&v9, 246, 4, a1 + 64);
  v9 = L"sdp";
  v10 = 3LL;
  result = JsonBuilder::AddValue(a2, (unsigned int)v17, 0, v3, (__int64)&v9, 254, 0, 0LL);
  v7 = *(_QWORD ***)(a1 + 80);
  for ( i = *v7; i != v7; i = (_QWORD *)*i )
  {
    v12[0] = L"sde";
    v12[1] = 3LL;
    JsonBuilder::AddValue(a2, (unsigned int)&v9, 0, (unsigned int)v17, (__int64)v12, 255, 0, 0LL);
    v13[0] = L"pv";
    v13[1] = 2LL;
    JsonBuilder::AddValue(a2, (unsigned int)&v18, 0, (unsigned int)&v9, (__int64)v13, 251, 16, (__int64)(i + 2));
    v14[0] = L"kw";
    v14[1] = 2LL;
    JsonBuilder::AddValue(a2, (unsigned int)&v19, 0, (unsigned int)&v9, (__int64)v14, 246, 8, (__int64)(i + 5));
    v15[0] = L"akw";
    v15[1] = 3LL;
    JsonBuilder::AddValue(a2, (unsigned int)&v20, 0, (unsigned int)&v9, (__int64)v15, 249, 1, (__int64)i + 34);
    v16[0] = L"lv";
    v16[1] = 2LL;
    JsonBuilder::AddValue(a2, (unsigned int)&v21, 0, (unsigned int)&v9, (__int64)v16, 246, 1, (__int64)i + 33);
    *(_QWORD *)&v11 = L"rd";
    *((_QWORD *)&v11 + 1) = 2LL;
    result = JsonBuilder::AddValue(
               a2,
               (unsigned int)&v22,
               0,
               (unsigned int)&v9,
               (__int64)&v11,
               249,
               1,
               (__int64)(i + 4));
  }
  return result;
}
