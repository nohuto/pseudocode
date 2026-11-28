/*
 * XREFs of sub_1802685D4 @ 0x1802685D4
 * Callers:
 *     sub_1800CD1AC @ 0x1800CD1AC (sub_1800CD1AC.c)
 * Callees:
 *     sub_1800333E4 @ 0x1800333E4 (sub_1800333E4.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     SHELL32_IconCacheDestroy_0 @ 0x1800CEEAC (SHELL32_IconCacheDestroy_0.c)
 */

__int64 sub_1802685D4()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rbx
  __int64 v3; // rdi
  __int64 v4; // rsi
  __int64 result; // rax
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax

  SHELL32_IconCacheDestroy_0();
  v2 = 0LL;
  v3 = 0LL;
  v4 = 6LL;
  do
  {
    result = Global_WindowsStorage_Untyped_rgshil(v1, v0);
    if ( *(_QWORD *)(v2 + result) )
    {
      v6 = Global_WindowsStorage_Untyped_rgshil(v1, v0);
      sub_1800333E4(*(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(v2 + v6), 0);
      v9 = Global_WindowsStorage_Untyped_rgshil(v8, v7);
      result = sub_1800444F8((__int64 *)(v3 + v9));
    }
    v3 += 8LL;
    v2 += 8LL;
    --v4;
  }
  while ( v4 );
  return result;
}
