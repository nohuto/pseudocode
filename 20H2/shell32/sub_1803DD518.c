/*
 * XREFs of sub_1803DD518 @ 0x1803DD518
 * Callers:
 *     sub_1803DD600 @ 0x1803DD600 (sub_1803DD600.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     sub_1803DD2F4 @ 0x1803DD2F4 (sub_1803DD2F4.c)
 */

__int64 __fastcall sub_1803DD518(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r11
  _DWORD *v10; // r10

  if ( sub_18004E450(a2, &xmmword_18060F978) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_18004E450(v2, &xmmword_18060DD40) || sub_18004E450(v6, &xmmword_18060F998) )
      *v7 = v9;
    else
      return (unsigned int)sub_1803DD2F4(v9 + 8, v10);
    return v8;
  }
}
