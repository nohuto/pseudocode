/*
 * XREFs of sub_18021D4E0 @ 0x18021D4E0
 * Callers:
 *     sub_18008C900 @ 0x18008C900 (sub_18008C900.c)
 *     sub_1800C3FA0 @ 0x1800C3FA0 (sub_1800C3FA0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18021D4E0(_QWORD *a1, _DWORD *a2)
{
  __int64 result; // rax
  __int64 v3; // r8
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // r8

  result = 0LL;
  v3 = *a1 - 0x11CF35730057D0E0LL;
  if ( *a1 == 0x11CF35730057D0E0LL )
    v3 = a1[1] - 0x62122E2B000869AELL;
  if ( v3 )
  {
    v4 = *a1 - 0x11CF3573089000C0LL;
    if ( *a1 == 0x11CF3573089000C0LL )
      v4 = a1[1] - 0x62122E2B000869AELL;
    if ( !v4 )
    {
      *a2 = 2;
      return result;
    }
    v5 = *a1 - 0x11D052D08BEBB290LL;
    if ( *a1 == 0x11D052D08BEBB290LL )
      v5 = a1[1] + 0x13F928B03FFF0B49LL;
    if ( !v5 )
    {
      *a2 = 5;
      return result;
    }
    v6 = *a1 - 0x445BD1E98EEFA624LL;
    if ( *a1 == 0x445BD1E98EEFA624LL )
      v6 = a1[1] - 0x1AA12ECEFB74B794LL;
    if ( !v6 )
    {
      *a2 = 7;
      return result;
    }
    v7 = *a1 - 0x11CF35730E1FA5E0LL;
    if ( *a1 == 0x11CF35730E1FA5E0LL )
      v7 = a1[1] - 0x62122E2B000869AELL;
    if ( !v7 )
    {
      *a2 = 3;
      return result;
    }
    v8 = *a1 - 0x48107BE165F125E5LL;
    if ( *a1 == 0x48107BE165F125E5LL )
      v8 = a1[1] + 0x1CD3BC378E2D6246LL;
    if ( !v8 )
    {
      *a2 = 6;
      return result;
    }
    v9 = *a1 - 0x11CF3573137E7700LL;
    if ( *a1 == 0x11CF3573137E7700LL )
      v9 = a1[1] - 0x62122E2B000869AELL;
    if ( !v9 )
    {
      *a2 = 4;
      return result;
    }
    v10 = *a1 - 0x4C8D088930C2C434LL;
    if ( *a1 == 0x4C8D088930C2C434LL )
      v10 = a1[1] + 0x564FCFE70856A268LL;
    if ( !v10 )
    {
      *a2 = 8;
      return result;
    }
    result = 2147500037LL;
  }
  *a2 = 1;
  return result;
}
