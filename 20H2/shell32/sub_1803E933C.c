/*
 * XREFs of sub_1803E933C @ 0x1803E933C
 * Callers:
 *     sub_1803E93B0 @ 0x1803E93B0 (sub_1803E93B0.c)
 *     sub_1803E9450 @ 0x1803E9450 (sub_1803E9450.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 */

__int64 __fastcall sub_1803E933C(__int64 a1, _DWORD *a2)
{
  __int64 v2; // r8
  _QWORD *v3; // r10
  _DWORD *v4; // r11
  __int64 v6; // r8
  unsigned int v7; // r9d
  _QWORD *v8; // r10

  if ( sub_18004E450(a2, dword_18060F4E0) )
  {
    *v3 = v2;
    return 0LL;
  }
  else
  {
    if ( sub_18004E450(v4, dword_1805F52C0) )
      *v8 = v6;
    else
      return (unsigned int)-2147467262;
    return v7;
  }
}
