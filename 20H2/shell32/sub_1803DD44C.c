/*
 * XREFs of sub_1803DD44C @ 0x1803DD44C
 * Callers:
 *     sub_1803DD4AC @ 0x1803DD4AC (sub_1803DD4AC.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     sub_1803DD674 @ 0x1803DD674 (sub_1803DD674.c)
 */

__int64 __fastcall sub_1803DD44C(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  _QWORD *v6; // r8
  unsigned int v7; // r9d
  __int64 v8; // r10
  __int64 v9; // r11

  if ( sub_18004E450(a2, &xmmword_18060C328) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_18004E450(v2, &xmmword_18063AD48) )
      *v6 = v8;
    else
      return (unsigned int)sub_1803DD674(v8 + 8, v9);
    return v7;
  }
}
