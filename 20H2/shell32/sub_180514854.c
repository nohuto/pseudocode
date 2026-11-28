/*
 * XREFs of sub_180514854 @ 0x180514854
 * Callers:
 *     sub_1805148D4 @ 0x1805148D4 (sub_1805148D4.c)
 * Callees:
 *     sub_1800C9824 @ 0x1800C9824 (sub_1800C9824.c)
 *     sub_1800C9878 @ 0x1800C9878 (sub_1800C9878.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180514854(__int64 a1, __int64 a2, __int64 a3)
{
  LPVOID v4; // rax
  __int64 v5; // r8
  unsigned int v6; // ebx
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0LL;
  if ( a3 || ((v4 = sub_1801119B0(0x40uLL)) == 0LL ? (v5 = 0LL) : (v5 = sub_1800C9878((__int64)v4)), (v8 = v5) != 0) )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)a1 + 72LL))(a1, L"UI During Binding");
    sub_1800C9824(&v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
