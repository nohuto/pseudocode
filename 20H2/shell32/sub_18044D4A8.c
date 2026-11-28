/*
 * XREFs of sub_18044D4A8 @ 0x18044D4A8
 * Callers:
 *     sub_18044D308 @ 0x18044D308 (sub_18044D308.c)
 * Callees:
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

PWSTR __fastcall sub_18044D4A8(__int64 a1, const WCHAR *a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // rsi
  PWSTR result; // rax

  v4 = (_QWORD *)(a1 + 48);
  if ( *(_QWORD *)(a1 + 48) )
  {
    sub_1800DE7B0((__int64 *)(a1 + 48));
    sub_1800DE7B0((__int64 *)(a1 + 64));
    LocalFree(*(HLOCAL *)(a1 + 56));
  }
  if ( a2 )
    result = StrDupW(a2);
  else
    result = 0LL;
  *(_QWORD *)(a1 + 56) = result;
  if ( result || !a2 )
  {
    *v4 = a3;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
    *(_QWORD *)(a1 + 64) = a4;
    return (PWSTR)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  }
  return result;
}
