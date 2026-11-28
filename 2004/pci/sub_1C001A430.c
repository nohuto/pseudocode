/*
 * XREFs of sub_1C001A430 @ 0x1C001A430
 * Callers:
 *     sub_1C001A210 @ 0x1C001A210 (sub_1C001A210.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C001A7AC @ 0x1C001A7AC (sub_1C001A7AC.c)
 */

__m128 *__fastcall sub_1C001A430(__int64 a1, unsigned __int16 a2, __m128 *a3, unsigned int a4, unsigned int a5)
{
  int v7; // r10d
  ULONG_PTR v8; // rsi
  unsigned int v9; // r8d
  unsigned int v10; // r14d
  __int64 v11; // r8
  unsigned int v12; // edx
  __m128 *result; // rax

  v7 = (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5;
  v8 = a4;
  v9 = a2 + (v7 | (8 * (*(_DWORD *)(a1 + 32) & 0x1F | (32 * *(unsigned __int16 *)(a1 + 28)))));
  v10 = (unsigned __int16)(v9 >> 8);
  v11 = (32
       * (((_BYTE)a2
         + ((unsigned __int8)v7 | (unsigned __int8)(8 * (*(_BYTE *)(a1 + 32) & 0x1F | (32 * *(_WORD *)(a1 + 28)))))) & 7)) | (unsigned int)((unsigned __int8)v9 >> 3);
  v12 = (*(_DWORD *)(a1 + 1400) & 0x10000) != 0LL ? 4096 : 256;
  if ( a4 + a5 <= v12 )
  {
    result = (__m128 *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __m128 *, unsigned int, unsigned int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 32LL))(
                         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
                         v10,
                         v11,
                         a3,
                         a4,
                         a5);
    if ( (_DWORD)result != a5 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), v8, 1uLL);
  }
  else
  {
    if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
      sub_1C001A7AC(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL), v12, v11, 10);
    return sub_1C000FAC0(a3, 0xFFu, a5);
  }
  return result;
}
