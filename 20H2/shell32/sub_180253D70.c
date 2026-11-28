/*
 * XREFs of sub_180253D70 @ 0x180253D70
 * Callers:
 *     sub_180252598 @ 0x180252598 (sub_180252598.c)
 *     sub_18025319C @ 0x18025319C (sub_18025319C.c)
 *     sub_180253254 @ 0x180253254 (sub_180253254.c)
 * Callees:
 *     sub_18006D4E0 @ 0x18006D4E0 (sub_18006D4E0.c)
 */

__int64 __fastcall sub_180253D70(__int64 a1, _DWORD *a2, _DWORD *a3, _DWORD *a4)
{
  __int64 v8; // rcx
  __int64 result; // rax
  int v10; // [rsp+40h] [rbp+8h] BYREF
  int v11; // [rsp+48h] [rbp+10h] BYREF

  v10 = 1;
  sub_18006D4E0(*(_QWORD *)(a1 + 40), &v10, 0LL);
  v8 = *(_QWORD *)(a1 + 40);
  v11 = 7;
  sub_18006D4E0(v8, &v11, 0LL);
  *a4 = *a2 - v10;
  a4[1] = a3[1];
  a4[2] = v11 + a3[2];
  result = (unsigned int)a3[3];
  a4[3] = result;
  return result;
}
