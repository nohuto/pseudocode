/*
 * XREFs of sub_18043CE2C @ 0x18043CE2C
 * Callers:
 *     sub_18043CF88 @ 0x18043CF88 (sub_18043CF88.c)
 * Callees:
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 (__fastcall *__fastcall sub_18043CE2C(__int64 a1))(int, int, int, int, __int64)
{
  _DWORD *v1; // rbx
  __int64 (__fastcall *result)(int, int, int, int, __int64); // rax

  v1 = (_DWORD *)(a1 + 184);
  memset((void *)(a1 + 184), 0, 0xA0uLL);
  *(_QWORD *)(a1 + 188) = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 196) = hInstance;
  *(_QWORD *)(a1 + 248) = a1 + 344;
  result = sub_18043D1E0;
  *v1 = 160;
  *(_QWORD *)(a1 + 324) = sub_18043D1E0;
  *(_DWORD *)(a1 + 204) = 4120;
  *(_DWORD *)(a1 + 244) = 3;
  *(_DWORD *)(a1 + 208) = 8;
  *(_DWORD *)(a1 + 256) = 2;
  *(_QWORD *)(a1 + 212) = 49890LL;
  *(_QWORD *)(a1 + 220) = 0xFFFFLL;
  *(_QWORD *)(a1 + 228) = 49892LL;
  *(_QWORD *)(a1 + 236) = 49893LL;
  *(_QWORD *)(a1 + 332) = a1;
  return result;
}
