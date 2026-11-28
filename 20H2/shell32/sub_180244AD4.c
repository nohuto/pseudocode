/*
 * XREFs of sub_180244AD4 @ 0x180244AD4
 * Callers:
 *     SHELL32_264 @ 0x180245DC0 (SHELL32_264.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800B6BDC @ 0x1800B6BDC (sub_1800B6BDC.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180217D90 @ 0x180217D90 (sub_180217D90.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180244AD4(__int64 a1, unsigned __int64 a2, __int64 a3, unsigned __int16 *a4)
{
  HMODULE v8; // rax
  HMODULE hLibModule; // [rsp+40h] [rbp+8h] BYREF

  *(_QWORD *)a1 = off_1805B3FF8;
  *(_QWORD *)(a1 + 8) = off_1805B3FD0;
  *(_QWORD *)(a1 + 16) = off_1805B3FA8;
  *(_DWORD *)(a1 + 24) = 1;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  memset((void *)(a1 + 56), 0, 0xA0uLL);
  *(_DWORD *)(a1 + 216) = 0;
  memset((void *)(a1 + 220), 0, 0x800uLL);
  if ( a2 >= 0x10000 )
  {
    sub_180055790((_WORD *)(a1 + 220), 1024LL, a2);
  }
  else
  {
    hLibModule = 0LL;
    v8 = sub_180217D90(&hLibModule);
    LoadStringW(v8, (unsigned __int16)a2, (LPWSTR)(a1 + 220), 1024);
    if ( hLibModule )
      FreeLibrary(hLibModule);
  }
  *(_QWORD *)(a1 + 32) = a3;
  if ( a3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  sub_1800B6BDC((volatile __int64 *)(a1 + 40), a4);
  return a1;
}
