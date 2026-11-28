/*
 * XREFs of sub_1803ABA3C @ 0x1803ABA3C
 * Callers:
 *     sub_1803AC2C0 @ 0x1803AC2C0 (sub_1803AC2C0.c)
 * Callees:
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     sub_1803ABCA8 @ 0x1803ABCA8 (sub_1803ABCA8.c)
 */

__int64 __fastcall sub_1803ABA3C(__int64 a1)
{
  _QWORD *v3; // rax

  if ( !(unsigned int)sub_1803ABCA8((LPVOID)a1) )
    return 2147500037LL;
  v3 = sub_1800A86B0(4);
  *(_QWORD *)(a1 + 16) = v3;
  if ( !v3 )
    return 2147942414LL;
  *(_DWORD *)(a1 + 44) = 5000;
  return 0LL;
}
