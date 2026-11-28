/*
 * XREFs of ?FindOptimalSpacing@@YAJPEBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PEAU2@@Z @ 0x18039C124
 * Callers:
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1803A1544 (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??$make_unique_cotaskmem_nothrow@$$BY0A@H@wil@@YA?AV?$unique_ptr@$$BY0A@HU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@_K@Z @ 0x180399744 (--$make_unique_cotaskmem_nothrow@$$BY0A@H@wil@@YA-AV-$unique_ptr@$$BY0A@HU-$function_deleter@P6A.c)
 *     ?CalculateOptimalRowSpacing@@YAHHH@Z @ 0x18039B1DC (-CalculateOptimalRowSpacing@@YAHHH@Z.c)
 *     ?FindOptimalColumnSpacing@@YAJPEBHHHPEAJ@Z @ 0x18039C064 (-FindOptimalColumnSpacing@@YAJPEBHHHPEAJ@Z.c)
 *     ?GetSmallestSpacingMaxBound@@YAHPEBHHH@Z @ 0x18039CFB8 (-GetSmallestSpacingMaxBound@@YAHPEBHHH@Z.c)
 */

__int64 __fastcall FindOptimalSpacing(
        const struct tagLVWORKAREAWITHDPI *a1,
        int a2,
        struct tagSIZE a3,
        struct tagSIZE *a4)
{
  unsigned __int64 v4; // r15
  LONG cx; // esi
  __int64 v8; // rbp
  __int64 v9; // r8
  const char *v10; // r9
  unsigned int v11; // esi
  int *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // r9
  _DWORD *v15; // r8
  signed __int64 v16; // rcx
  int *v17; // r9
  unsigned __int64 v18; // r10
  int v19; // eax
  int OptimalColumnSpacing; // eax
  LONG SmallestSpacingMaxBound; // r15d
  LONG v22; // r11d
  __int64 v23; // rsi
  LONG v24; // eax
  LONG cy; // [rsp+24h] [rbp-44h]
  LPVOID v27; // [rsp+28h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v4 = a2;
  cy = a3.cy;
  *a4 = a3;
  cx = a3.cx;
  v8 = a2;
  wil::make_unique_cotaskmem_nothrow<int [0]>(&v27, a2, *(_QWORD *)&a3, (const char *)a4);
  if ( v27 )
  {
    wil::make_unique_cotaskmem_nothrow<int [0]>(&pv, v4, v9, v10);
    v12 = (int *)pv;
    if ( pv )
    {
      if ( (int)v4 > 0 )
      {
        v15 = (_DWORD *)((char *)a1 + 12);
        v16 = (_BYTE *)v27 - (_BYTE *)pv;
        v17 = (int *)pv;
        v18 = v4;
        do
        {
          *(int *)((char *)v17 + v16) = 96 * (*(v15 - 1) - *(v15 - 3)) / v15[1];
          v19 = *v15 - *(v15 - 2);
          v15 += 5;
          *v17++ = 96 * v19 / *(v15 - 4);
          --v18;
        }
        while ( v18 );
      }
      OptimalColumnSpacing = FindOptimalColumnSpacing((const int *)v27, v4, cx, (int *)a4);
      v11 = OptimalColumnSpacing;
      if ( OptimalColumnSpacing >= 0 )
      {
        SmallestSpacingMaxBound = GetSmallestSpacingMaxBound(v12, v4, cy);
        v22 = cy;
        if ( v8 > 0 )
        {
          v23 = 0LL;
          while ( 1 )
          {
            v24 = CalculateOptimalRowSpacing(v12[v23], cy);
            if ( v24 > SmallestSpacingMaxBound )
              break;
            if ( v24 > v22 )
              v22 = v24;
            if ( ++v23 >= v8 )
              goto LABEL_19;
          }
          v22 = SmallestSpacingMaxBound;
        }
LABEL_19:
        a4->cy = v22;
        v11 = 0;
        goto LABEL_20;
      }
      v14 = (unsigned int)OptimalColumnSpacing;
      v13 = 392LL;
    }
    else
    {
      v11 = -2147024882;
      v13 = 384LL;
      v14 = 2147942414LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\shell32\\iconlayoutengine\\common\\desktopdpihelpers.h",
      (const char *)v14);
LABEL_20:
    CoTaskMemFree(v12);
    goto LABEL_21;
  }
  v11 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x17E,
    (__int64)"shell\\shell32\\iconlayoutengine\\common\\desktopdpihelpers.h",
    (const char *)0x8007000ELL);
LABEL_21:
  CoTaskMemFree(v27);
  return v11;
}
