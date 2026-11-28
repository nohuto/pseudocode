/*
 * XREFs of sub_180386D5C @ 0x180386D5C
 * Callers:
 *     sub_1802B465C @ 0x1802B465C (sub_1802B465C.c)
 *     sub_1802FF580 @ 0x1802FF580 (sub_1802FF580.c)
 *     SHELL32_EncryptDirectory_0 @ 0x180386E24 (SHELL32_EncryptDirectory_0.c)
 *     sub_180386EF0 @ 0x180386EF0 (sub_180386EF0.c)
 * Callees:
 *     sub_18001A018 @ 0x18001A018 (sub_18001A018.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 */

__int64 __fastcall sub_180386D5C(_QWORD *a1)
{
  unsigned int v2; // edi
  _QWORD *v3; // rbx
  _QWORD *v4; // rax

  *a1 = 0LL;
  v2 = -2147024882;
  v3 = sub_180040F50(0x5B0uLL);
  if ( v3 )
  {
    *v3 = &off_180596320;
    v3[3] = 0LL;
    v3[4] = 0LL;
    v3[161] = 0LL;
    v3[173] = 0LL;
    *((_DWORD *)v3 + 340) = 1;
    v3[175] = 0LL;
    v3[179] = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  if ( v3 )
  {
    v4 = sub_180040F50(0x2A0uLL);
    if ( v4 )
    {
      v4[5] = 0LL;
      *((_DWORD *)v4 + 162) = 1;
    }
    v3[161] = v4;
    if ( v4 )
    {
      v2 = 0;
      *a1 = v3;
    }
    else
    {
      sub_18001A018((__int64)v3);
    }
  }
  return v2;
}
