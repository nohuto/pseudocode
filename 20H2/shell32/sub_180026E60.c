/*
 * XREFs of sub_180026E60 @ 0x180026E60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180026FB8 @ 0x180026FB8 (sub_180026FB8.c)
 *     sub_180027010 @ 0x180027010 (sub_180027010.c)
 *     sub_180027234 @ 0x180027234 (sub_180027234.c)
 *     sub_18002732C @ 0x18002732C (sub_18002732C.c)
 *     sub_180027424 @ 0x180027424 (sub_180027424.c)
 *     sub_1800888BC @ 0x1800888BC (sub_1800888BC.c)
 *     sub_1800D7E80 @ 0x1800D7E80 (sub_1800D7E80.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18041EB54 @ 0x18041EB54 (sub_18041EB54.c)
 *     sub_1805648F4 @ 0x1805648F4 (sub_1805648F4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180026E60(__int64 a1)
{
  unsigned int v2; // ebx
  unsigned int v3; // ebp
  __int64 v4; // rsi
  unsigned int v6; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v7; // [rsp+24h] [rbp-34h] BYREF
  __int64 v8; // [rsp+28h] [rbp-30h] BYREF

  v2 = 0;
  v6 = 0;
  v3 = 0;
  v7 = 0;
  v8 = 0LL;
  v4 = a1 - 224;
  if ( (int)sub_1800D7E80(a1 - 224, 2LL, 0LL, &v8) >= 0 )
  {
    sub_1805648F4(v8, &v6, &v7);
    v2 = v6;
    v3 = v7;
  }
  sub_180027424(a1 + 48, *(_QWORD *)(a1 - 8), *(_QWORD *)(a1 + 40), v2);
  if ( (*(_BYTE *)(a1 + 72) & 1) != 0 && (*(_DWORD *)(a1 + 72) & 0x20000) != 0 )
  {
    sub_18041EB54(a1 + 80, 0LL);
    *(_DWORD *)(a1 + 100) = 131074;
    *(_DWORD *)(a1 + 104) = 131074;
  }
  else
  {
    sub_18002732C(a1 + 80, *(_QWORD *)(a1 - 8), *(_QWORD *)(a1 + 40), v3);
  }
  sub_180026FB8(v4);
  sub_180027234(a1 + 48);
  if ( (*(_BYTE *)(a1 + 72) & 1) != 0 )
  {
    sub_180027234(a1 + 80);
    if ( (*(_BYTE *)(a1 + 104) & 1) != 0 )
      sub_18041EB54(a1 + 80, 0LL);
  }
  sub_180027010(v4);
  *(_BYTE *)(a1 + 32) = 1;
  sub_1800888BC(&v8);
  return 0LL;
}
