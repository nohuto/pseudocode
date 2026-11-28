/*
 * XREFs of ?JsonPushBackSid@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEBU_SID@@@Z @ 0x1801FC3D4
 * Callers:
 *     ?AddValueSid@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBU_SID@@@Z @ 0x1801FA424 (-AddValueSid@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBU_SID@@@Z.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F736C (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall JsonPushBackSid(__int64 *a1, __int64 a2, __int64 a3, void *a4)
{
  unsigned int v7; // edi
  HLOCAL v8; // rbx
  __int64 v9; // rax
  HLOCAL hMem[3]; // [rsp+40h] [rbp-38h] BYREF
  __int128 v12; // [rsp+58h] [rbp-20h] BYREF

  hMem[1] = (HLOCAL)-2LL;
  v7 = 0;
  if ( ConvertSidToStringSidW(a4, (LPWSTR *)hMem) )
  {
    v8 = hMem[0];
    hMem[2] = hMem[0];
    v9 = -1LL;
    do
      ++v9;
    while ( *((_WORD *)hMem[0] + v9) );
    JsonBuilder::AddValue(a1, &v12, 0, a2, a3, 0xF5u, 2 * v9, (__int64)hMem[0]);
    LocalFree(v8);
  }
  else
  {
    return GetLastError();
  }
  return v7;
}
