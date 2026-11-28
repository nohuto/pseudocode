/*
 * XREFs of sub_1802F13B0 @ 0x1802F13B0
 * Callers:
 *     sub_1802F1AA0 @ 0x1802F1AA0 (sub_1802F1AA0.c)
 * Callees:
 *     sub_1800A41B8 @ 0x1800A41B8 (sub_1800A41B8.c)
 *     sub_1800C5678 @ 0x1800C5678 (sub_1800C5678.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_1802F13B0(
        __int64 *a1,
        HWND a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5))(__int64, _QWORD, __int64, __int64)
{
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 (__fastcall *v12)(__int64, _QWORD, __int64, __int64); // rbx

  v9 = 1LL;
  if ( a3 == 2 )
  {
    sub_1800A41B8((__int64)a2, (__int64)sub_1802F1AA0, 256LL);
  }
  else
  {
    if ( a3 == 5 )
    {
      v12 = sub_1800C5678((__int64)a2, 5u, a4, a5);
      SendMessageW((HWND)a1[41], 0x1701u, 0x1EuLL, 0LL);
      return v12;
    }
    if ( a3 == 273 && WORD1(a4) == 9 )
    {
      v10 = *a1;
      *((_DWORD *)a1 + 24) = 1;
      (*(void (**)(void))(v10 + 64))();
      v11 = a1[10];
      if ( v11 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 24LL))(v11, 0LL);
    }
  }
  if ( IsWindow(a2) )
    return sub_1800C5678((__int64)a2, a3, a4, a5);
  return (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64))v9;
}
