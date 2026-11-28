/*
 * XREFs of sub_18026F68C @ 0x18026F68C
 * Callers:
 *     sub_18026E4F8 @ 0x18026E4F8 (sub_18026E4F8.c)
 *     sub_1804577B0 @ 0x1804577B0 (sub_1804577B0.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 */

__int64 __fastcall sub_18026F68C(__int64 a1, _DWORD *a2)
{
  BOOL v2; // eax
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r11
  unsigned int v6; // r9d

  v2 = sub_18004E450(a2, &stru_1805F4748);
  v6 = 0;
  if ( v2 || sub_18004E450(v3, &stru_1805F47A8) )
    *v4 = v5;
  else
    return (unsigned int)-2147467262;
  return v6;
}
