/*
 * XREFs of sub_18025AC28 @ 0x18025AC28
 * Callers:
 *     sub_18025CF10 @ 0x18025CF10 (sub_18025CF10.c)
 * Callees:
 *     sub_180011690 @ 0x180011690 (sub_180011690.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18025AC28(__int64 (__fastcall ***a1)(_QWORD, const IID *, _QWORD *), _QWORD *a2)
{
  LPVOID v3; // rax
  unsigned int v4; // ebx
  __int64 (__fastcall ***v6)(_QWORD, const IID *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF

  v6 = a1;
  *a2 = 0LL;
  v3 = sub_1801119B0(0x48uLL);
  v6 = (__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *))v3;
  if ( v3 )
  {
    *((_QWORD *)v3 + 1) = 0LL;
    *(_QWORD *)v3 = off_1805B4860;
    *((_QWORD *)v3 + 2) = off_1805B4890;
    *((_DWORD *)v3 + 6) = 0;
    *((_DWORD *)v3 + 7) = 256;
    *((_DWORD *)v3 + 8) = 0;
    *((_QWORD *)v3 + 5) = 0LL;
    *((_QWORD *)v3 + 6) = 0LL;
    *((_QWORD *)v3 + 7) = 0LL;
    *((_QWORD *)v3 + 8) = 0LL;
  }
  sub_180011690(&v6, (__int64)v3);
  if ( v6 )
    v4 = (**v6)(v6, &stru_1805FF518, a2);
  else
    v4 = -2147024882;
  sub_1800E2310((__int64 *)&v6);
  return v4;
}
