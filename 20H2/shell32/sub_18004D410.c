/*
 * XREFs of sub_18004D410 @ 0x18004D410
 * Callers:
 *     sub_180013750 @ 0x180013750 (sub_180013750.c)
 *     SHDefExtractIconW @ 0x180037C60 (SHDefExtractIconW.c)
 *     sub_180044B3C @ 0x180044B3C (sub_180044B3C.c)
 *     sub_180049700 @ 0x180049700 (sub_180049700.c)
 *     sub_18004D080 @ 0x18004D080 (sub_18004D080.c)
 *     sub_18004E8B0 @ 0x18004E8B0 (sub_18004E8B0.c)
 *     SHELL32_853 @ 0x180054BF0 (SHELL32_853.c)
 *     sub_18005860C @ 0x18005860C (sub_18005860C.c)
 *     sub_180063F68 @ 0x180063F68 (sub_180063F68.c)
 *     sub_18006E27C @ 0x18006E27C (sub_18006E27C.c)
 *     sub_18007BEDC @ 0x18007BEDC (sub_18007BEDC.c)
 *     sub_18007FAF4 @ 0x18007FAF4 (sub_18007FAF4.c)
 *     sub_18007FDA4 @ 0x18007FDA4 (sub_18007FDA4.c)
 *     sub_1800811DC @ 0x1800811DC (sub_1800811DC.c)
 *     sub_180081ED0 @ 0x180081ED0 (sub_180081ED0.c)
 *     sub_180085F00 @ 0x180085F00 (sub_180085F00.c)
 *     sub_180086504 @ 0x180086504 (sub_180086504.c)
 *     sub_1800A0F10 @ 0x1800A0F10 (sub_1800A0F10.c)
 *     sub_1800A96BC @ 0x1800A96BC (sub_1800A96BC.c)
 *     sub_1800AF9F4 @ 0x1800AF9F4 (sub_1800AF9F4.c)
 *     sub_1800BAB50 @ 0x1800BAB50 (sub_1800BAB50.c)
 *     sub_1800E14FC @ 0x1800E14FC (sub_1800E14FC.c)
 *     sub_180106A34 @ 0x180106A34 (sub_180106A34.c)
 *     sub_180106BB0 @ 0x180106BB0 (sub_180106BB0.c)
 *     sub_18011DBAC @ 0x18011DBAC (sub_18011DBAC.c)
 *     sub_1801E6218 @ 0x1801E6218 (sub_1801E6218.c)
 *     sub_18027F720 @ 0x18027F720 (sub_18027F720.c)
 *     SHHandleUpdateImage @ 0x180281560 (SHHandleUpdateImage.c)
 *     sub_180286080 @ 0x180286080 (sub_180286080.c)
 *     sub_18028E280 @ 0x18028E280 (sub_18028E280.c)
 *     sub_18028E5C0 @ 0x18028E5C0 (sub_18028E5C0.c)
 *     sub_18028E9B8 @ 0x18028E9B8 (sub_18028E9B8.c)
 *     sub_180378368 @ 0x180378368 (sub_180378368.c)
 *     sub_18038EF10 @ 0x18038EF10 (sub_18038EF10.c)
 *     sub_18038F29C @ 0x18038F29C (sub_18038F29C.c)
 *     sub_1803A81C4 @ 0x1803A81C4 (sub_1803A81C4.c)
 *     sub_1803EF170 @ 0x1803EF170 (sub_1803EF170.c)
 *     sub_1804267F4 @ 0x1804267F4 (sub_1804267F4.c)
 *     ?_Init@?$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_1 @ 0x180440B04 (-_Init@-$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_1.c)
 *     sub_180445350 @ 0x180445350 (sub_180445350.c)
 *     sub_18047235C @ 0x18047235C (sub_18047235C.c)
 *     sub_18047EF30 @ 0x18047EF30 (sub_18047EF30.c)
 *     sub_18047FA44 @ 0x18047FA44 (sub_18047FA44.c)
 *     sub_1804A2C68 @ 0x1804A2C68 (sub_1804A2C68.c)
 *     sub_1804A4494 @ 0x1804A4494 (sub_1804A4494.c)
 *     sub_1804BD90C @ 0x1804BD90C (sub_1804BD90C.c)
 *     sub_1804C7A2C @ 0x1804C7A2C (sub_1804C7A2C.c)
 *     sub_18057C4C0 @ 0x18057C4C0 (sub_18057C4C0.c)
 *     sub_18057F450 @ 0x18057F450 (sub_18057F450.c)
 *     sub_180582D44 @ 0x180582D44 (sub_180582D44.c)
 *     sub_1805852E4 @ 0x1805852E4 (sub_1805852E4.c)
 *     sub_180585784 @ 0x180585784 (sub_180585784.c)
 *     sub_1805858B0 @ 0x1805858B0 (sub_1805858B0.c)
 * Callees:
 *     _o__invalid_parameter_noinfo @ 0x18011298A (_o__invalid_parameter_noinfo.c)
 *     memset @ 0x180112A6C (memset.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     sub_1801B9FAC @ 0x1801B9FAC (sub_1801B9FAC.c)
 */

_QWORD *__fastcall sub_18004D410(_QWORD *a1, char *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r14
  __int64 v6; // rbx
  __int64 v7; // rax
  char *v8; // rbx
  _WORD *v9; // rax
  _WORD *v10; // rdi
  size_t v11; // rbx
  _QWORD *result; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v3 = a3;
  if ( !a2 && a3 == -1LL )
  {
    sub_1801B9FAC(retaddr, 3244LL, "onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h");
    __debugbreak();
  }
  v6 = a3;
  if ( a2 )
  {
    v7 = a3;
    v8 = a2;
    if ( a3 >= 0x7FFFFFFF )
      v7 = 0x7FFFFFFFLL;
    for ( ; v7; --v7 )
    {
      if ( !*(_WORD *)v8 )
        break;
      v8 += 2;
    }
    v6 = (v8 - a2) >> 1;
  }
  if ( a3 == -1LL )
    v3 = v6;
  v9 = CoTaskMemAlloc(2 * v3 + 2);
  v10 = v9;
  if ( v9 )
  {
    if ( a2 )
    {
      v11 = 2 * v6;
      if ( v11 )
      {
        if ( 2 * v3 + 2 < v11 )
        {
          memset(v9, 0, 2 * v3 + 2);
          *(_DWORD *)o__errno() = 34;
          o__invalid_parameter_noinfo();
        }
        else
        {
          memcpy(v9, a2, v11);
        }
      }
      v10[v11 / 2] = 0;
    }
    else
    {
      *v9 = 0;
    }
    v10[v3] = 0;
  }
  result = a1;
  *a1 = v10;
  return result;
}
