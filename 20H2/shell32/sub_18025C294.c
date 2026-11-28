/*
 * XREFs of sub_18025C294 @ 0x18025C294
 * Callers:
 *     sub_180260600 @ 0x180260600 (sub_180260600.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 */

__int64 __fastcall sub_18025C294(__int64 a1, _DWORD *a2)
{
  BOOL v2; // eax
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r10
  unsigned int v6; // r9d
  _DWORD *v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r10

  v2 = sub_18004E450(a2, &xmmword_1805FEEF0);
  v6 = 0;
  if ( v2 || sub_18004E450(v3, &stru_1805FEEE0) )
  {
    *v4 = v5;
  }
  else if ( sub_18004E450(v7, dword_18060C2F8) )
  {
    *v8 = v9 + 8;
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return v6;
}
