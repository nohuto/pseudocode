/*
 * XREFs of sub_1803A3EA4 @ 0x1803A3EA4
 * Callers:
 *     sub_180046B78 @ 0x180046B78 (sub_180046B78.c)
 *     sub_1800B165C @ 0x1800B165C (sub_1800B165C.c)
 *     sub_1800B1780 @ 0x1800B1780 (sub_1800B1780.c)
 * Callees:
 *     SHELL32_850 @ 0x180086860 (SHELL32_850.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803A3EA4(__int64 a1, WCHAR *a2, __int64 *a3)
{
  __int64 v3; // rbx
  __int64 i; // rdi
  int *v8; // rcx
  int v9; // eax
  __int64 v10; // rax
  __int64 v11; // rsi
  WCHAR String1[264]; // [rsp+20h] [rbp-248h] BYREF

  v3 = 0LL;
  for ( i = 0LL; ; ++i )
  {
    v8 = *(int **)(a1 + 64);
    v9 = v8 ? *v8 : 0;
    if ( i >= v9 )
      break;
    v10 = sub_1800A7B40(v8, i);
    v11 = v10;
    if ( v10
      && (*(int (__fastcall **)(__int64, WCHAR *, __int64))(*(_QWORD *)v10 + 160LL))(v10, String1, 260LL) >= 0
      && (SHELL32_850(a2, String1) & 2) != 0 )
    {
      v3 = v11;
      break;
    }
  }
  if ( a3 )
  {
    *a3 = v3;
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  }
  return v3 == 0 ? 0x80004005 : 0;
}
