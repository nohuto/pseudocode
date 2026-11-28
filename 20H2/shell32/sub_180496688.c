/*
 * XREFs of sub_180496688 @ 0x180496688
 * Callers:
 *     sub_1804914E0 @ 0x1804914E0 (sub_1804914E0.c)
 *     sub_180491590 @ 0x180491590 (sub_180491590.c)
 *     sub_1804915E0 @ 0x1804915E0 (sub_1804915E0.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180496688(__int64 a1, char **a2)
{
  __int64 result; // rax
  __int64 v4; // rdx
  unsigned __int64 v5; // r9
  __int64 v6; // [rsp+20h] [rbp-28h]
  const WCHAR *v7; // [rsp+30h] [rbp-18h] BYREF

  result = (*(__int64 (__fastcall **)(__int64, const WCHAR **, _QWORD))(*(_QWORD *)a1 + 128LL))(a1, &v7, 0LL);
  if ( (int)result >= 0 )
  {
    if ( v7 && *v7 )
    {
      v5 = -1LL;
      do
        ++v5;
      while ( v7[v5] );
      return sub_180062A10(0LL, v4, v7, v5, v6, a2);
    }
    else
    {
      *a2 = 0LL;
      return 0LL;
    }
  }
  return result;
}
