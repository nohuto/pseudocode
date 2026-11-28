/*
 * XREFs of sub_1803D59A0 @ 0x1803D59A0
 * Callers:
 *     sub_1803D4BC0 @ 0x1803D4BC0 (sub_1803D4BC0.c)
 * Callees:
 *     sub_1803D3A74 @ 0x1803D3A74 (sub_1803D3A74.c)
 *     sub_1803D3CB8 @ 0x1803D3CB8 (sub_1803D3CB8.c)
 *     sub_1803D4204 @ 0x1803D4204 (sub_1803D4204.c)
 *     sub_1803D60E8 @ 0x1803D60E8 (sub_1803D60E8.c)
 */

void __fastcall sub_1803D59A0(DirectUI::Element *a1, __int64 a2, unsigned __int16 a3)
{
  int v3; // ebx
  __int64 v5; // rax

  *((_QWORD *)a1 + 70) = 0LL;
  v3 = a2;
  sub_1803D4204((__int64)a1, a2, a3);
  sub_1803D3CB8((__int64)a1);
  sub_1803D60E8(a1, 0LL);
  if ( v3 )
  {
    v5 = *((_QWORD *)a1 + 32);
    if ( *(_DWORD *)(v5 + 176) )
      sub_1803D3A74(a1, *(_DWORD *)(v5 + 172));
  }
}
