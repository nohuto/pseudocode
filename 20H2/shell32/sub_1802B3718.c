/*
 * XREFs of sub_1802B3718 @ 0x1802B3718
 * Callers:
 *     sub_1802B1AC0 @ 0x1802B1AC0 (sub_1802B1AC0.c)
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_1800626CC @ 0x1800626CC (sub_1800626CC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802B3718(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64))
{
  __int64 (__fastcall *v4)(_QWORD, const IID *, __int64); // rdi
  int v5; // ebx
  int v6; // edx
  __int64 (__fastcall *v8)(_QWORD, const IID *, __int64); // rbx
  __int64 v9; // rcx
  __int64 v10; // rcx
  void *v11; // rcx
  void **v12; // [rsp+20h] [rbp-28h]
  LPVOID v13; // [rsp+28h] [rbp-20h] BYREF
  char v14; // [rsp+30h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v4 = (*a2)[5];
  sub_180058D2C((void **)(a1 + 8), 0LL);
  v5 = v4(a2, (const IID *)2147844096LL, a1 + 8);
  if ( v5 < 0 )
  {
    v6 = 128;
LABEL_3:
    sub_18006CA9C((int)retaddr, v6, (int)"shell\\shell32\\drvx.cpp", v5);
    return (unsigned int)v5;
  }
  v8 = **a2;
  v9 = *(_QWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 24) = 0LL;
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  v5 = v8(a2, &stru_1805F4700, a1 + 24);
  if ( v5 < 0 )
  {
    v6 = 129;
    goto LABEL_3;
  }
  v12 = (void **)(a1 + 40);
  v13 = 0LL;
  v14 = 1;
  v10 = *(_QWORD *)(a1 + 32);
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  v5 = sub_1800626CC(
         *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 24),
         (__int64)&stru_1805F4748,
         (_QWORD *)(a1 + 32),
         &v13);
  if ( v14 )
  {
    v11 = *v12;
    *v12 = v13;
    if ( v11 )
      CoTaskMemFree(v11);
  }
  if ( v5 < 0 )
  {
    v6 = 130;
    goto LABEL_3;
  }
  return 0LL;
}
