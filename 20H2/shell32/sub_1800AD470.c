/*
 * XREFs of sub_1800AD470 @ 0x1800AD470
 * Callers:
 *     sub_1800AB410 @ 0x1800AB410 (sub_1800AB410.c)
 *     sub_180551600 @ 0x180551600 (sub_180551600.c)
 * Callees:
 *     sub_1800AD4E0 @ 0x1800AD4E0 (sub_1800AD4E0.c)
 *     sub_1800AD50C @ 0x1800AD50C (sub_1800AD50C.c)
 *     sub_1800AD56C @ 0x1800AD56C (sub_1800AD56C.c)
 *     sub_18053A6DC @ 0x18053A6DC (sub_18053A6DC.c)
 */

__int64 __fastcall sub_1800AD470(__int64 a1, int a2)
{
  int v2; // eax
  __int64 v5; // rdx
  __int64 result; // rax
  HWND v7; // rcx
  __int64 v8; // rcx

  v2 = *(_DWORD *)(a1 + 120);
  if ( (v2 & 0x2000) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 40);
    if ( (*(_BYTE *)(v5 + 336) & 1) != 0 )
    {
      sub_1800AD56C(a1, *(_QWORD *)(v5 + 280));
      v2 = *(_DWORD *)(a1 + 120);
    }
  }
  if ( a2 )
  {
    sub_1800AD50C(a1);
    result = *(_QWORD *)(a1 + 40);
    if ( *(_QWORD *)(result + 272) )
      result = sub_1800AD4E0();
  }
  else
  {
    v7 = *(HWND *)(a1 + 16);
    *(_DWORD *)(a1 + 120) = v2 & 0xFFFFBFFF;
    KillTimer(v7, 0x8009uLL);
    KillTimer(*(HWND *)(a1 + 16), 0x800BuLL);
    result = *(_QWORD *)(a1 + 40);
    v8 = *(_QWORD *)(result + 272);
    if ( v8 )
      result = sub_18053A6DC(v8, 1LL);
  }
  *(_DWORD *)(a1 + 120) &= ~0x20000u;
  return result;
}
