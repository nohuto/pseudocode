/*
 * XREFs of sub_180334C64 @ 0x180334C64
 * Callers:
 *     sub_180330F7C @ 0x180330F7C (sub_180330F7C.c)
 *     sub_18033379C @ 0x18033379C (sub_18033379C.c)
 * Callees:
 *     sub_1800C5678 @ 0x1800C5678 (sub_1800C5678.c)
 *     sub_180335B94 @ 0x180335B94 (sub_180335B94.c)
 *     sub_180335DF8 @ 0x180335DF8 (sub_180335DF8.c)
 */

__int64 (__fastcall *__fastcall sub_180334C64(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5))(__int64, _QWORD, __int64, __int64)
{
  __int64 (__fastcall *v6)(__int64, _QWORD, __int64, __int64); // rbx
  char v7; // cl
  __int64 (__fastcall *result)(__int64, _QWORD, __int64, __int64); // rax

  *(_BYTE *)(a1 + 704) |= 2u;
  v6 = sub_1800C5678(a2, a3, a4, a5);
  sub_180335B94(a1);
  sub_180335DF8(a1);
  v7 = *(_BYTE *)(a1 + 704);
  result = v6;
  *(_DWORD *)(a1 + 620) = 0;
  *(_DWORD *)(a1 + 616) = 0;
  *(_BYTE *)(a1 + 704) = v7 & 0xFC | 1;
  return result;
}
