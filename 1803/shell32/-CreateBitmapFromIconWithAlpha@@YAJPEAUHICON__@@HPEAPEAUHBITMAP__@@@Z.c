/*
 * XREFs of ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z @ 0x180095818
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x18005E4A0 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x18005ECB4 (-SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     ?_GetBitmapDimensions@@YAJPEAUHBITMAP__@@PEAH1@Z @ 0x1800958E8 (-_GetBitmapDimensions@@YAJPEAUHBITMAP__@@PEAH1@Z.c)
 *     ?_DoesBitmapHaveAlpha@@YAJPEAUHBITMAP__@@PEA_N@Z @ 0x180095948 (-_DoesBitmapHaveAlpha@@YAJPEAUHBITMAP__@@PEA_N@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     CreateBitmapFromIcon @ 0x1801DFCA8 (CreateBitmapFromIcon.c)
 *     ?_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z @ 0x1801F8AD0 (-_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z.c)
 */

__int64 __fastcall CreateBitmapFromIconWithAlpha(HICON hicon, unsigned int a2, HBITMAP *a3)
{
  HBITMAP hbmColor; // rcx
  bool v7; // al
  signed int HaveAlpha; // eax
  signed int BitmapDimensions; // ebx
  HBITMAP v10; // rax
  signed int BitmapFromIcon; // eax
  bool v13; // [rsp+30h] [rbp-40h] BYREF
  int v14[2]; // [rsp+38h] [rbp-38h] BYREF
  int v15; // [rsp+40h] [rbp-30h] BYREF
  ICONINFO piconinfo; // [rsp+48h] [rbp-28h] BYREF

  *a3 = 0LL;
  if ( GetIconInfo(hicon, &piconinfo) || (BitmapDimensions = ResultFromKnownLastError(), BitmapDimensions >= 0) )
  {
    hbmColor = piconinfo.hbmColor;
    v7 = 0;
    v13 = 0;
    if ( piconinfo.hbmColor )
    {
      HaveAlpha = _DoesBitmapHaveAlpha(piconinfo.hbmColor, &v13);
      hbmColor = piconinfo.hbmColor;
      BitmapDimensions = HaveAlpha;
      v7 = v13;
    }
    else
    {
      BitmapDimensions = 0;
    }
    if ( BitmapDimensions < 0 )
      goto LABEL_19;
    if ( v7 )
    {
      BitmapDimensions = _GetBitmapDimensions(hbmColor, &v15, v14);
      if ( BitmapDimensions < 0 )
      {
LABEL_13:
        hbmColor = piconinfo.hbmColor;
LABEL_19:
        if ( hbmColor )
          DeleteObject(hbmColor);
        goto LABEL_10;
      }
      if ( v15 == v14[0] && a2 == v15 )
      {
        v10 = piconinfo.hbmColor;
        piconinfo.hbmColor = 0LL;
        *a3 = v10;
LABEL_10:
        DeleteObject(piconinfo.hbmMask);
        return (unsigned int)BitmapDimensions;
      }
      BitmapFromIcon = _ScaleBitmap(piconinfo.hbmColor, a2, a3);
    }
    else
    {
      v14[0] = a2;
      v14[1] = a2;
      BitmapFromIcon = CreateBitmapFromIcon(hicon, (__int64)a3);
    }
    BitmapDimensions = BitmapFromIcon;
    goto LABEL_13;
  }
  return (unsigned int)BitmapDimensions;
}
