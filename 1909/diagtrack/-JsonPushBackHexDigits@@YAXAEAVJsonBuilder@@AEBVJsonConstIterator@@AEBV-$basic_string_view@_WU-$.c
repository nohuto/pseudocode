/*
 * XREFs of ?JsonPushBackHexDigits@@YAXAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEBXI2@Z @ 0x1801FC160
 * Callers:
 *     ?AddValueHex@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x1801FA250 (-AddValueHex@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 * Callees:
 *     memcpy_0 @ 0x18002E17B (memcpy_0.c)
 *     ?JsonPushBackReserve@@YAPEA_WAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@I@Z @ 0x1801FC384 (-JsonPushBackReserve@@YAPEA_WAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

unsigned __int64 __fastcall JsonPushBackHexDigits(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int8 *a4,
        unsigned int a5,
        __int64 a6)
{
  char *v7; // rbx
  unsigned __int64 result; // rax
  unsigned int v9; // r8d
  char *i; // r9
  __int64 v11; // rdx
  unsigned __int64 v12; // rax
  __int64 v13; // rcx

  v7 = (char *)JsonPushBackReserve(a1, a2, a3, (unsigned int)*(_QWORD *)(a6 + 8) + 2 * a5);
  result = (unsigned __int64)memcpy_0(v7, *(const void **)a6, 2LL * *(_QWORD *)(a6 + 8));
  v9 = 0;
  for ( i = &v7[2 * *(_QWORD *)(a6 + 8)]; v9 < a5; *(_WORD *)&i[2 * v11 + 2] = a0123456789abcd[v13] )
  {
    v11 = 2 * v9++;
    v12 = (unsigned __int64)*a4 >> 4;
    v13 = *a4++ & 0xF;
    *(_WORD *)&i[2 * v11] = a0123456789abcd[v12];
    result = (unsigned int)a0123456789abcd[v13];
  }
  return result;
}
