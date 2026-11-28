/*
 * XREFs of sub_1803BCB6C @ 0x1803BCB6C
 * Callers:
 *     sub_1803BF26C @ 0x1803BF26C (sub_1803BF26C.c)
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 *     sub_18008B230 @ 0x18008B230 (sub_18008B230.c)
 *     sub_1800CD7C8 @ 0x1800CD7C8 (sub_1800CD7C8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803BC0E0 @ 0x1803BC0E0 (sub_1803BC0E0.c)
 *     sub_1803BF198 @ 0x1803BF198 (sub_1803BF198.c)
 */

HWND __fastcall sub_1803BCB6C(char *a1, __int64 a2, int *a3, HWND a4)
{
  __int128 v7; // xmm0
  unsigned __int16 v8; // r8
  int v9; // r14d
  DWORD v10; // ebx
  HWND result; // rax
  void *v12; // [rsp+20h] [rbp-58h]
  HLOCAL hMem; // [rsp+80h] [rbp+8h] BYREF

  *((_QWORD *)a1 + 2) = a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v7 = *(_OWORD *)a3;
  *((_QWORD *)a1 + 5) = a4;
  *(_OWORD *)(a1 + 24) = v7;
  sub_1803BC0E0((__int64)a1);
  sub_1803BF198();
  v9 = sub_180019B04(
         hInstance,
         31146LL,
         v8,
         (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_180024990,
         v12,
         (char *)&hMem);
  v10 = 65672;
  if ( (GetWindowLongW(a4, -20) & 0x400000) != 0 || (unsigned int)sub_1800CD7C8() )
    v10 = 4259976;
  result = sub_18008B230(
             v10,
             L"ViewControlClass",
             (LPCWSTR)hMem,
             0x92810000,
             *a3,
             a3[3],
             qword_1806D5B58,
             *(&qword_1806D5B58 + 1),
             a4,
             0LL,
             hInstance,
             a1);
  if ( v9 >= 0 )
    return (HWND)LocalFree(hMem);
  return result;
}
