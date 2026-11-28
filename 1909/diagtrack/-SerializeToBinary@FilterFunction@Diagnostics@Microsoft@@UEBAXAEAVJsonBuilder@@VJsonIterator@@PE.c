/*
 * XREFs of ?SerializeToBinary@FilterFunction@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180184990
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F736C (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FilterFunction::SerializeToBinary(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4)
{
  _QWORD *v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rax
  _QWORD *v11; // rcx
  __int64 result; // rax
  __int64 *v13; // r14
  __int64 *v14; // rbx
  __int64 v15; // rcx
  const wchar_t *v16; // [rsp+40h] [rbp-40h] BYREF
  __int64 v17; // [rsp+48h] [rbp-38h]
  _BYTE v18[16]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v19; // [rsp+60h] [rbp-20h] BYREF
  __int128 v20; // [rsp+70h] [rbp-10h] BYREF
  int v21; // [rsp+B0h] [rbp+30h] BYREF

  v21 = *(_DWORD *)(a1 + 40);
  v16 = L"ty";
  v17 = 2LL;
  JsonBuilder::AddValue(a2, (unsigned int)&v20, 0, a3, (__int64)&v16, 246, 4, (__int64)&v21);
  v21 = *(_DWORD *)(a1 + 280);
  v16 = L"vty";
  v17 = 3LL;
  JsonBuilder::AddValue(a2, (unsigned int)&v20, 0, a3, (__int64)&v16, 246, 4, (__int64)&v21);
  v8 = (_QWORD *)(a1 + 216);
  if ( *(_QWORD *)(a1 + 240) >= 8uLL )
    v8 = (_QWORD *)*v8;
  v9 = -1LL;
  v16 = L"kn";
  v10 = -1LL;
  v17 = 2LL;
  do
    ++v10;
  while ( *((_WORD *)v8 + v10) );
  JsonBuilder::AddValue(a2, (unsigned int)&v20, 0, a3, (__int64)&v16, 245, 2 * v10, (__int64)v8);
  v11 = (_QWORD *)(a1 + 248);
  if ( *(_QWORD *)(a1 + 272) >= 8uLL )
    v11 = (_QWORD *)*v11;
  v16 = L"vn";
  v17 = 2LL;
  do
    ++v9;
  while ( *((_WORD *)v11 + v9) );
  JsonBuilder::AddValue(a2, (unsigned int)&v20, 0, a3, (__int64)&v16, 245, 2 * v9, (__int64)v11);
  result = *(_QWORD *)(a1 + 24);
  if ( *(_QWORD *)(a1 + 16) != result )
  {
    v16 = L"nds";
    v17 = 3LL;
    result = JsonBuilder::AddValue(a2, (unsigned int)v18, 0, a3, (__int64)&v16, 254, 0, 0LL);
    v13 = *(__int64 **)(a1 + 24);
    v14 = *(__int64 **)(a1 + 16);
    if ( v14 != v13 )
    {
      v17 = 0LL;
      v16 = (const wchar_t *)&pwsz;
      do
      {
        JsonBuilder::AddValue(a2, (unsigned int)&v19, 0, (unsigned int)v18, (__int64)&v16, 255, 0, 0LL);
        v15 = *v14;
        v20 = v19;
        result = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *, __int64))(*(_QWORD *)v15 + 48LL))(
                   v15,
                   a2,
                   &v20,
                   a4);
        v14 += 2;
      }
      while ( v14 != v13 );
    }
  }
  return result;
}
