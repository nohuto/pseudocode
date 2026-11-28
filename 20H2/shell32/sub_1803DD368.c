/*
 * XREFs of sub_1803DD368 @ 0x1803DD368
 * Callers:
 *     sub_1803D9460 @ 0x1803D9460 (sub_1803D9460.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     sub_1803DD58C @ 0x1803DD58C (sub_1803DD58C.c)
 */

__int64 __fastcall sub_1803DD368(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r11
  __int64 v10; // r10

  if ( sub_18004E450(a2, &xmmword_18060F9B8) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_18004E450(v2, &xmmword_18063ADE0) || sub_18004E450(v6, &xmmword_18060E788) )
      *v7 = v9;
    else
      return (unsigned int)sub_1803DD58C(v9 + 8, v10);
    return v8;
  }
}
