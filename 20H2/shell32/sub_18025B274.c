/*
 * XREFs of sub_18025B274 @ 0x18025B274
 * Callers:
 *     sub_18025CF10 @ 0x18025CF10 (sub_18025CF10.c)
 * Callees:
 *     sub_180011690 @ 0x180011690 (sub_180011690.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18025B274(__int64 *a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, _QWORD *), _QWORD *a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  __int64 v7; // rdx
  unsigned int v8; // ebx
  __int64 (__fastcall ***v10)(_QWORD, const IID *, _QWORD *); // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  *a3 = 0LL;
  v5 = sub_1801119B0(0x48uLL);
  v6 = v5;
  v10 = (__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *))v5;
  if ( v5 )
  {
    v7 = *a1;
    v5[1] = 0LL;
    *v5 = off_1805B4860;
    v5[2] = off_1805B4890;
    *((_DWORD *)v5 + 6) = 0;
    *((_DWORD *)v5 + 7) = 0;
    *((_DWORD *)v5 + 8) = 0;
    sub_180011690(v5 + 5, v7);
    v6[6] = 0LL;
    v6[7] = 0LL;
    v6[8] = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  sub_180011690(&v10, (__int64)v6);
  if ( v10 )
    v8 = (**v10)(v10, &stru_1805FF518, a3);
  else
    v8 = -2147024882;
  sub_1800E2310((__int64 *)&v10);
  return v8;
}
