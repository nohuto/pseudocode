/*
 * XREFs of sub_1804BFA70 @ 0x1804BFA70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D64F8 @ 0x1800D64F8 (sub_1800D64F8.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DE920 @ 0x1801DE920 (sub_1801DE920.c)
 *     sub_1801E79E0 @ 0x1801E79E0 (sub_1801E79E0.c)
 *     sub_1804C1244 @ 0x1804C1244 (sub_1804C1244.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804BFA70(__int64 a1, __int64 a2, __int64 a3)
{
  IUnknown *v6; // rcx
  int v8; // edx
  int v9; // edi
  const char *v10; // rax
  __int64 v12; // [rsp+20h] [rbp-60h] BYREF
  HWND v13; // [rsp+28h] [rbp-58h] BYREF
  __int128 v14; // [rsp+30h] [rbp-50h] BYREF
  __int128 v15; // [rsp+40h] [rbp-40h]
  __int128 v16; // [rsp+50h] [rbp-30h]
  __int64 v17; // [rsp+60h] [rbp-20h]
  void *ppvOut; // [rsp+68h] [rbp-18h] BYREF

  v6 = *(IUnknown **)(a1 - 8);
  v8 = 16448;
  if ( !*(_BYTE *)(a1 + 12) )
    v8 = 16464;
  sub_1801E79E0(v6, v8, a3, a2);
  v12 = 0LL;
  v9 = -2147024809;
  if ( a2 )
  {
    v9 = sub_1804C1244(a1 - 16, a2, a3, &v12);
    if ( v9 >= 0 )
    {
      v13 = 0LL;
      ppvOut = 0LL;
      if ( (int)sub_1800D64F8(*(IUnknown **)(a1 - 8), (IID *)&stru_1805F62C0, &ppvOut) >= 0 )
        sub_1801DE920((IUnknown *)ppvOut, &v13);
      v14 = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      v17 = 0LL;
      LODWORD(v14) = 56;
      v10 = "copyto";
      if ( !*(_BYTE *)(a1 + 12) )
        v10 = "moveto";
      *(_QWORD *)&v15 = v10;
      *((_QWORD *)&v14 + 1) = v13;
      v9 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v12 + 32LL))(v12, &v14);
      sub_1800E2310((__int64 *)&ppvOut);
    }
  }
  sub_1800E2310(&v12);
  return (unsigned int)v9;
}
