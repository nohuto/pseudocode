/*
 * XREFs of sub_1801FD768 @ 0x1801FD768
 * Callers:
 *     sub_1801FCE20 @ 0x1801FCE20 (sub_1801FCE20.c)
 * Callees:
 *     sub_1800C82DC @ 0x1800C82DC (sub_1800C82DC.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     sub_1801FD7F4 @ 0x1801FD7F4 (sub_1801FD7F4.c)
 *     sub_180511940 @ 0x180511940 (sub_180511940.c)
 */

__int64 __fastcall sub_1801FD768(__int64 a1, __int64 a2)
{
  __int64 v3; // r8
  int v4; // eax
  unsigned int v5; // ebx
  unsigned int v7; // [rsp+30h] [rbp+8h] BYREF
  LPVOID pv; // [rsp+38h] [rbp+10h] BYREF

  if ( (int)sub_1800C82DC(*(IUnknown **)(a1 + 728), a2, &v7, 0LL) < 0 )
    v4 = sub_1800D0680(*(char **)(a1 + 720), &pv);
  else
    v4 = sub_180511940(*(_QWORD *)(a1 + 728), v7, v3, &pv);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v5 = sub_1801FD7F4(a1, pv, 0LL);
    CoTaskMemFree(pv);
  }
  return v5;
}
