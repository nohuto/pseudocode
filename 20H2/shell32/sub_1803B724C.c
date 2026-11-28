/*
 * XREFs of sub_1803B724C @ 0x1803B724C
 * Callers:
 *     sub_1803B67A0 @ 0x1803B67A0 (sub_1803B67A0.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180217D90 @ 0x180217D90 (sub_180217D90.c)
 *     sub_180276654 @ 0x180276654 (sub_180276654.c)
 *     sub_1803B6ED8 @ 0x1803B6ED8 (sub_1803B6ED8.c)
 *     sub_1803B6FD0 @ 0x1803B6FD0 (sub_1803B6FD0.c)
 *     sub_1803B70C8 @ 0x1803B70C8 (sub_1803B70C8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803B724C(__int64 a1, WCHAR *a2)
{
  int v4; // ebx
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rdx
  HMODULE v8; // rax
  LPVOID ppv; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR *v11[3]; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR Buffer[64]; // [rsp+50h] [rbp-B0h] BYREF
  _WORD v13[128]; // [rsp+D0h] [rbp-30h] BYREF
  _WORD v14[128]; // [rsp+1D0h] [rbp+D0h] BYREF
  WCHAR v15[128]; // [rsp+2D0h] [rbp+1D0h] BYREF

  *a2 = 0;
  v4 = CoCreateInstance(&stru_180601F90, 0LL, 3u, &stru_1805FD380, &ppv);
  if ( v4 >= 0 )
  {
    *(_DWORD *)(a1 + 80) = GetTickCount();
    v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64, __int64, __int64))(*(_QWORD *)ppv + 24LL))(
           ppv,
           *(_QWORD *)(a1 + 56),
           12LL,
           10LL,
           (a1 + 24) & -(__int64)(a1 != 0));
    sub_1803B70C8(a1, v5, v15);
    sub_1803B6ED8(a1, v6, v13);
    sub_1803B6FD0(a1, v7, v14);
    v8 = sub_180217D90((HMODULE *)(a1 + 344));
    LoadStringW(v8, 0x2923u, Buffer, 64);
    memset(v11, 0, sizeof(v11));
    v4 = sub_180276654(v11, Buffer, v15, v14, v13);
    if ( v4 >= 0 )
    {
      v4 = sub_180055790(a2, 1024LL, (__int64)v11[0]);
      StrTrimW(a2, L" \n\r");
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    sub_1800B14A0((__int64)v11);
  }
  return (unsigned int)v4;
}
