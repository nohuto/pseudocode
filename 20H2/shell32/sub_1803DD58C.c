/*
 * XREFs of sub_1803DD58C @ 0x1803DD58C
 * Callers:
 *     sub_1803DD368 @ 0x1803DD368 (sub_1803DD368.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     sub_1803DD4AC @ 0x1803DD4AC (sub_1803DD4AC.c)
 */

__int64 __fastcall sub_1803DD58C(__int64 a1, _DWORD *a2)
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
    if ( sub_18004E450(v2, &xmmword_18060F988) || sub_18004E450(v6, &xmmword_18062D368) )
      *v7 = v9;
    else
      return (unsigned int)sub_1803DD4AC(v9 + 8, v10);
    return v8;
  }
}
