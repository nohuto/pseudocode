/*
 * XREFs of sub_1800C03A4 @ 0x1800C03A4
 * Callers:
 *     sub_1800CC1E0 @ 0x1800CC1E0 (sub_1800CC1E0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800C03A4(__int64 a1)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  _QWORD *v4; // rax
  _QWORD *v5; // r14
  LPVOID v6; // rdi
  __int64 (__fastcall *v7)(LPVOID, const IID *, _QWORD *); // rsi
  int v9; // edx
  int v10; // r9d
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  ppv = 0LL;
  sub_18001D3AC((__int64 *)&ppv);
  v2 = CoCreateInstance(&stru_1805FC420, 0LL, 1u, &stru_1805F45C8, &ppv);
  v3 = v2;
  if ( v2 < 0 )
  {
    if ( v2 == -2147024769 )
      goto LABEL_8;
    v9 = 3232;
    goto LABEL_16;
  }
  v2 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, a1, 0LL, 0LL);
  v3 = v2;
  if ( v2 < 0 )
  {
    v9 = 3238;
LABEL_16:
    v10 = v2;
    goto LABEL_17;
  }
  v4 = (_QWORD *)sub_1801119B0(16LL, &unk_1806D9678);
  v5 = v4;
  if ( v4 )
  {
    *v4 = 0LL;
    v4[1] = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  if ( !v5 )
  {
    v3 = -2147024882;
    v10 = -2147024882;
    v9 = 3241;
LABEL_17:
    sub_18006CA9C(
      (int)retaddr,
      v9,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
      v10);
    goto LABEL_9;
  }
  v6 = ppv;
  v7 = **(__int64 (__fastcall ***)(LPVOID, const IID *, _QWORD *))ppv;
  sub_18001D3AC(v5 + 1);
  v2 = v7(v6, &stru_1805F45C8, v5 + 1);
  v3 = v2;
  if ( v2 < 0 )
  {
    v9 = 3244;
    goto LABEL_16;
  }
  *v5 = *(_QWORD *)(a1 + 64);
  *(_QWORD *)(a1 + 64) = v5;
LABEL_8:
  v3 = 0;
LABEL_9:
  sub_18001D3AC((__int64 *)&ppv);
  return v3;
}
