/*
 * XREFs of ?JsonPushBackHexDigits@@YAXAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@PEBXI2@Z @ 0x180198218
 * Callers:
 *     ?AddValueHex@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x180196428 (-AddValueHex@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 * Callees:
 *     memcpy_0 @ 0x18001D9CD (memcpy_0.c)
 *     ?JsonPushBackReserve@@YAPEAGAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@I@Z @ 0x18019842C (-JsonPushBackReserve@@YAPEAGAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$.c)
 */

unsigned __int64 __fastcall JsonPushBackHexDigits(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _BYTE *a4,
        unsigned int a5,
        __int64 a6)
{
  void *v7; // rsi
  unsigned __int64 result; // rax
  __int64 v9; // r9
  unsigned int i; // r8d
  __int64 v11; // rdx
  unsigned __int64 v12; // rax
  __int64 v13; // rcx

  v7 = (void *)JsonPushBackReserve(a1, a2, a3, (unsigned int)*(_QWORD *)(a6 + 8) + 2 * a5);
  result = (unsigned __int64)memcpy_0(v7, *(const void **)a6, 2LL * *(_QWORD *)(a6 + 8));
  v9 = *(_QWORD *)(a6 + 8);
  for ( i = 0; i < a5; *((_WORD *)v7 + v11 + 1) = a0123456789abcd[v13] )
  {
    v11 = v9 + 2 * i;
    v12 = (unsigned __int64)(unsigned __int8)*a4 >> 4;
    v13 = *a4 & 0xF;
    ++i;
    ++a4;
    *((_WORD *)v7 + v11) = a0123456789abcd[v12];
    result = (unsigned int)a0123456789abcd[v13];
  }
  return result;
}
