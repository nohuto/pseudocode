/*
 * XREFs of SHELL32_GetDPIAdjustedLogicalSize_0 @ 0x1800C53DC
 * Callers:
 *     sub_1800C5350 @ 0x1800C5350 (sub_1800C5350.c)
 *     SHELL32_GetDPIAdjustedLogicalSize @ 0x1800C53D0 (SHELL32_GetDPIAdjustedLogicalSize.c)
 *     sub_1801E8E40 @ 0x1801E8E40 (sub_1801E8E40.c)
 *     sub_1801F1A80 @ 0x1801F1A80 (sub_1801F1A80.c)
 *     sub_1801FDB88 @ 0x1801FDB88 (sub_1801FDB88.c)
 * Callees:
 *     sub_18006D4E0 @ 0x18006D4E0 (sub_18006D4E0.c)
 *     sub_18006DCB0 @ 0x18006DCB0 (sub_18006DCB0.c)
 *     ceilf @ 0x18012D877 (ceilf.c)
 *     sub_180516660 @ 0x180516660 (sub_180516660.c)
 */

__int64 __fastcall SHELL32_GetDPIAdjustedLogicalSize_0(__int64 a1, int a2, int a3)
{
  unsigned int v4; // ebx
  int v7; // ecx
  int v8; // esi
  int v9; // ebx
  int v10; // edi
  int v11; // eax
  int v12; // [rsp+48h] [rbp+10h] BYREF

  v4 = a2;
  if ( a2 > 96 )
  {
    if ( (unsigned int)sub_180516660() )
    {
      v12 = 96;
      sub_18006D4E0(a1, &v12, 0LL);
      if ( v12 <= 192 )
      {
        v12 = 256;
        sub_18006DCB0(a1, &v12, 0LL);
        v7 = v4 - 96;
        v8 = v12 - 96;
        if ( a3 )
        {
          v9 = 160;
          v10 = MulDiv(v7, 160, v8);
          v11 = (int)ceilf(160.0 / (float)v8);
          if ( v10 < 160 - v11 )
          {
            v9 = v10;
            if ( v10 <= v11 )
              v9 = 0;
          }
        }
        else
        {
          v9 = MulDiv(v7, v8, 160);
        }
        return (unsigned int)(v9 + 96);
      }
    }
  }
  return v4;
}
