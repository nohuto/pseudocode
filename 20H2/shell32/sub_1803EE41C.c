/*
 * XREFs of sub_1803EE41C @ 0x1803EE41C
 * Callers:
 *     sub_1803EE160 @ 0x1803EE160 (sub_1803EE160.c)
 * Callees:
 *     sub_1803ED8B4 @ 0x1803ED8B4 (sub_1803ED8B4.c)
 */

__int64 __fastcall sub_1803EE41C(_DWORD *a1, __int64 a2)
{
  _DWORD *v3; // r11
  _DWORD *v4; // r10
  unsigned int v5; // edi
  int v6; // r8d
  _QWORD *v7; // rcx
  __int64 v8; // rax
  int v9; // eax
  int v10; // eax
  unsigned int v11; // ecx
  __int64 v12; // rax

  v3 = &unk_1806D36E8;
  v4 = a1;
  v5 = 0;
  v6 = -2147467259;
  do
  {
    if ( v6 >= 0 )
      break;
    v7 = (_QWORD *)*((_QWORD *)v3 - 1);
    v8 = *v7 - *(_QWORD *)(a2 + 12);
    if ( *v7 == *(_QWORD *)(a2 + 12) )
      v8 = v7[1] - *(_QWORD *)(a2 + 20);
    if ( !v8 )
    {
      if ( (*(_BYTE *)a2 & 0x40) != 0 )
      {
        v4[9] = 13;
        v9 = sub_1803ED8B4((__int64)v7, a2);
        v4[11] = v9;
        v10 = 0;
      }
      else
      {
        v4[9] = *v3;
        v4[11] = v3[1];
        v10 = v3[2];
      }
      v4[12] = v10;
      if ( (*(_BYTE *)a2 & 0x20) == 0 )
      {
        v11 = 0;
        v12 = 0LL;
        while ( v4[9] != dword_18063B270[2 * v12] )
        {
          ++v11;
          ++v12;
          if ( v11 >= 5 )
            goto LABEL_15;
        }
        v4[9] = dword_18063B270[2 * v12 + 1];
      }
LABEL_15:
      v6 = 0;
    }
    ++v5;
    v3 += 6;
  }
  while ( v5 < 0x3A );
  return (unsigned int)v6;
}
