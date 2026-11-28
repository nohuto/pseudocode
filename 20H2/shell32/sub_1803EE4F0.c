/*
 * XREFs of sub_1803EE4F0 @ 0x1803EE4F0
 * Callers:
 *     sub_1803EE160 @ 0x1803EE160 (sub_1803EE160.c)
 * Callees:
 *     sub_1803ED8B4 @ 0x1803ED8B4 (sub_1803ED8B4.c)
 *     sub_1803EDC60 @ 0x1803EDC60 (sub_1803EDC60.c)
 */

__int64 __fastcall sub_1803EE4F0(_DWORD *a1, __int64 a2)
{
  _DWORD *v3; // r10
  int v5; // r8d
  unsigned int v6; // r11d
  _QWORD *v7; // rcx
  __int64 v8; // rax
  int v9; // eax
  int v10; // eax
  __int64 v11; // rax
  __int64 v12; // rax
  int v13; // eax
  _DWORD *v14; // rcx
  unsigned int i; // edx
  __int64 v16; // rax

  v3 = &unk_1806D3C58;
  v5 = -2147467259;
  v6 = 0;
  while ( v5 < 0 )
  {
    v7 = (_QWORD *)*((_QWORD *)v3 - 1);
    v8 = *v7 - *(_QWORD *)(a2 + 12);
    if ( *v7 == *(_QWORD *)(a2 + 12) )
      v8 = v7[1] - *(_QWORD *)(a2 + 20);
    if ( !v8 )
    {
      if ( (*(_BYTE *)a2 & 0x40) != 0 )
      {
        a1[9] = 13;
        a1[11] = sub_1803ED8B4((__int64)v7, a2);
        v9 = 0;
      }
      else
      {
        a1[9] = *v3;
        if ( *(_DWORD *)(a2 + 4) == 2 )
          v10 = v3[1];
        else
          v10 = v3[2];
        a1[11] = v10;
        v9 = v3[3];
      }
      a1[12] = v9;
      v5 = 0;
    }
    ++v6;
    v3 += 6;
    if ( v6 >= 8 )
    {
      if ( v5 < 0 )
      {
        v11 = *(_QWORD *)(a2 + 12) - 255LL;
        if ( *(_QWORD *)(a2 + 12) == 255LL )
          v11 = *(_QWORD *)(a2 + 20);
        if ( !v11 )
          goto LABEL_21;
        v12 = *(_QWORD *)(a2 + 12) - 128LL;
        if ( *(_QWORD *)(a2 + 12) == 128LL )
          v12 = *(_QWORD *)(a2 + 20);
        if ( !v12 )
        {
LABEL_21:
          v13 = sub_1803EDC60(*(_DWORD *)(a2 + 4));
          a1[9] = 28;
          v14 = &unk_18063B2F4;
          a1[11] = v13 + 17120 + (*(_DWORD *)(a2 + 8) != 0 ? 8 : 0);
          for ( i = 0; i < 0x36; ++i )
          {
            if ( v5 >= 0 )
              break;
            if ( *(_DWORD *)(a2 + 56) == *(v14 - 1) )
            {
              v5 = 0;
              a1[9] = *v14;
              a1[11] = v14[1];
              a1[12] = v14[2];
              a1[13] = *(_DWORD *)(a2 + 56);
            }
            v14 += 4;
          }
          v16 = *(_QWORD *)(a2 + 12) - 128LL;
          if ( *(_QWORD *)(a2 + 12) == 128LL )
            v16 = *(_QWORD *)(a2 + 20);
          if ( !v16 )
            a1[9] = 12;
          if ( v5 < 0 )
          {
            ShipAssert(2049LL, *(unsigned int *)(a2 + 56));
            v5 = 0;
            a1[13] = *(_DWORD *)(a2 + 56);
            a1[12] = 16;
          }
        }
      }
      return (unsigned int)v5;
    }
  }
  return (unsigned int)v5;
}
