/*
 * XREFs of ?ViewModeFromSliderPos@@YAHHPEAW4FOLDERVIEWMODE@@PEAHH@Z @ 0x18038AC4C
 * Callers:
 *     ?_MouseWheel@@YAJPEAUIUnknown@@H@Z @ 0x18038B71C (-_MouseWheel@@YAJPEAUIUnknown@@H@Z.c)
 *     ?_UpdatePosition@CViewSlider@@AEAA_JHHPEAH@Z @ 0x18038CC8C (-_UpdatePosition@CViewSlider@@AEAA_JHHPEAH@Z.c)
 * Callees:
 *     floor_0 @ 0x1801228BA (floor_0.c)
 *     ?CalcSnapPos@@YAHHPEAH@Z @ 0x180389AD8 (-CalcSnapPos@@YAHHPEAH@Z.c)
 *     ?IconSizeFromSliderPos@@YAHHHHHH@Z @ 0x180389DFC (-IconSizeFromSliderPos@@YAHHHHHH@Z.c)
 *     ?SliderPosFromViewMode@@YAHIH@Z @ 0x18038A6D4 (-SliderPosFromViewMode@@YAHIH@Z.c)
 */

__int64 __fastcall ViewModeFromSliderPos(unsigned int a1, enum FOLDERVIEWMODE *a2, int *a3, int a4)
{
  int v4; // ebp
  int v8; // ebx
  int v9; // eax
  int v10; // r12d
  int v11; // r13d
  __int64 v12; // rdx
  int v13; // r15d
  int v14; // ebp
  enum FOLDERVIEWMODE v15; // ecx
  int v16; // edx
  int v17; // ecx
  int v19; // [rsp+60h] [rbp+8h] BYREF

  v4 = -1;
  v19 = -1;
  v8 = a1;
  if ( a4 )
  {
    v9 = CalcSnapPos(a1, (unsigned int *)&v19);
    v4 = v19;
    v8 = v9;
  }
  v10 = (int)floor_0(78.40000000000001);
  v11 = (int)floor_0(99.2);
  v12 = (unsigned int)((320 - v11 - v10) >> 31);
  if ( v8 <= (320 - v11 - v10) / 2 )
  {
    v14 = (int)floor_0(120.0);
    if ( v8 <= (320 - v14 - v11) / 2 )
    {
      v17 = (int)floor_0(140.8);
      if ( v8 > (320 - v17 - v14) / 2 )
      {
        *a2 = FVM_DETAILS;
        v16 = 16;
        *a3 = 16;
        if ( !a4 )
          return (unsigned int)v8;
        v15 = FVM_DETAILS;
        return (unsigned int)SliderPosFromViewMode(v15, v16);
      }
      if ( v8 <= (160 - v17) / 2 )
      {
        v15 = FVM_CONTENT;
        v16 = 32;
      }
      else
      {
        v15 = FVM_TILE;
        v16 = 48;
      }
    }
    else
    {
      v15 = FVM_LIST;
      v16 = 16;
    }
    *a2 = v15;
    *a3 = v16;
    if ( !a4 )
      return (unsigned int)v8;
    return (unsigned int)SliderPosFromViewMode(v15, v16);
  }
  *a2 = FVM_THUMBNAIL;
  v13 = v8;
  if ( v8 <= 160 - v10 )
    v13 = 160 - v10;
  LODWORD(v12) = (320 - v11 - v10) % 2;
  *a3 = IconSizeFromSliderPos(v13, v12, 160 - v10);
  if ( a4 )
  {
    v8 = v13;
    if ( v4 >= 0 && (unsigned __int64)v4 < 4 )
      *a3 = g_rgnSnapSizes[v4];
  }
  return (unsigned int)v8;
}
