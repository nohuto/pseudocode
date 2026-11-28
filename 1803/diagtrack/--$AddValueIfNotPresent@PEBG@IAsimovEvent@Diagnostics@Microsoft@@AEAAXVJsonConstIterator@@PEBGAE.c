/*
 * XREFs of ??$AddValueIfNotPresent@PEBG@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@PEBGAEBQEBG@Z @ 0x180051284
 * Callers:
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@00_N@Z @ 0x18005243C (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@00_N.c)
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x1800514BC (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801943D4 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::AddValueIfNotPresent<unsigned short const *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  int v8; // ebp
  int v9; // esi
  __int64 result; // rax
  __int64 v11; // rax
  __int64 v12; // [rsp+40h] [rbp-38h] BYREF
  __int64 v13; // [rsp+48h] [rbp-30h]
  _BYTE v14[16]; // [rsp+50h] [rbp-28h] BYREF

  v4 = -1LL;
  v12 = a3;
  v5 = -1LL;
  v8 = a2;
  do
    ++v5;
  while ( *(_WORD *)(a3 + 2 * v5) );
  v9 = a1 + 8;
  v13 = v5;
  result = JsonBuilder::find<>(a1 + 8, v14, a2, &v12);
  if ( !*(_DWORD *)(result + 8) )
  {
    v12 = a3;
    v11 = -1LL;
    do
      ++v11;
    while ( *(_WORD *)(a3 + 2 * v11) );
    v13 = v11;
    do
      ++v4;
    while ( *(_WORD *)(*a4 + 2 * v4) );
    return JsonBuilder::AddValue(v9, (unsigned int)v14, 0, v8, (__int64)&v12, 245, 2 * (int)v4, *a4);
  }
  return result;
}
