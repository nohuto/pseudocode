/*
 * XREFs of sub_18006E74C @ 0x18006E74C
 * Callers:
 *     sub_18006E27C @ 0x18006E27C (sub_18006E27C.c)
 *     sub_18006E648 @ 0x18006E648 (sub_18006E648.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006E870 @ 0x18006E870 (sub_18006E870.c)
 *     sub_18006EAAC @ 0x18006EAAC (sub_18006EAAC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18006E74C(_QWORD *a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rsi
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  sub_18001D3AC(&v7);
  v4 = sub_18006E870(&v7, a2);
  if ( v4 >= 0 )
  {
    v5 = v7;
    v4 = sub_18006EAAC(a1, 4096LL);
    if ( v4 >= 0 )
    {
      if ( *a1 )
        v4 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, __int64))(*(_QWORD *)*a1 + 72LL))(
               *a1,
               L"File System Bind Data",
               v5);
      else
        v4 = -2147024882;
    }
  }
  sub_18001D3AC(&v7);
  return (unsigned int)v4;
}
