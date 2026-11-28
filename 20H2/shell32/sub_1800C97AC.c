/*
 * XREFs of sub_1800C97AC @ 0x1800C97AC
 * Callers:
 *     sub_1800C9688 @ 0x1800C9688 (sub_1800C9688.c)
 * Callees:
 *     sub_1800C9824 @ 0x1800C9824 (sub_1800C9824.c)
 *     sub_1800C9878 @ 0x1800C9878 (sub_1800C9878.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800C97AC(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // r8
  unsigned int v6; // ebx
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = a3;
  v4 = sub_1801119B0(64LL, &unk_1806D9678);
  if ( v4 )
    v5 = sub_1800C9878(v4);
  else
    v5 = 0LL;
  v8 = v5;
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)a1 + 72LL))(a1, L"NoValidateFilenameChars");
    sub_1800C9824(&v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
