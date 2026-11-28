/*
 * XREFs of ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z @ 0x18006076C
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x18005FED0 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x1800603E4 (-SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z.c)
 * Callees:
 *     CreateBitmapFromIcon @ 0x1800066EC (CreateBitmapFromIcon.c)
 *     ResultFromKnownLastError @ 0x180047718 (ResultFromKnownLastError.c)
 *     ?_DoesBitmapHaveAlpha@@YAJPEAUHBITMAP__@@PEA_N@Z @ 0x180060890 (-_DoesBitmapHaveAlpha@@YAJPEAUHBITMAP__@@PEA_N@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z @ 0x180247240 (-_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z.c)
 */

__int64 __fastcall CreateBitmapFromIconWithAlpha(HICON hicon, unsigned int a2, HBITMAP *a3)
{
  __int64 v6; // r8
  HBITMAP hbmColor; // rcx
  bool v8; // al
  signed int HaveAlpha; // eax
  signed int Error; // ebx
  int v11; // eax
  int v12; // ecx
  HBITMAP v13; // rax
  signed int v15; // eax
  bool v16; // [rsp+30h] [rbp-29h] BYREF
  struct tagSIZE v17; // [rsp+38h] [rbp-21h] BYREF
  ICONINFO piconinfo; // [rsp+40h] [rbp-19h] BYREF
  _BYTE pv[4]; // [rsp+60h] [rbp+7h] BYREF
  int v20; // [rsp+64h] [rbp+Bh]
  int v21; // [rsp+68h] [rbp+Fh]

  *a3 = 0LL;
  if ( GetIconInfo(hicon, &piconinfo) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    hbmColor = piconinfo.hbmColor;
    v8 = 0;
    v16 = 0;
    if ( piconinfo.hbmColor )
    {
      HaveAlpha = _DoesBitmapHaveAlpha(piconinfo.hbmColor, &v16);
      hbmColor = piconinfo.hbmColor;
      Error = HaveAlpha;
      v8 = v16;
    }
    else
    {
      Error = 0;
    }
    if ( Error < 0 )
      goto LABEL_18;
    if ( !v8 )
    {
      v17.cx = a2;
      v17.cy = a2;
      v15 = CreateBitmapFromIcon(hicon, 0, v6, &v17, a3);
      goto LABEL_16;
    }
    if ( GetObjectW(hbmColor, 32, pv) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
        v11 = 0;
        v12 = 0;
        goto LABEL_9;
      }
    }
    v11 = v20;
    v12 = v21;
LABEL_9:
    if ( Error < 0 )
    {
LABEL_17:
      hbmColor = piconinfo.hbmColor;
LABEL_18:
      if ( hbmColor )
        DeleteObject(hbmColor);
      goto LABEL_13;
    }
    if ( v11 == v12 && a2 == v11 )
    {
      v13 = piconinfo.hbmColor;
      piconinfo.hbmColor = 0LL;
      *a3 = v13;
LABEL_13:
      DeleteObject(piconinfo.hbmMask);
      return (unsigned int)Error;
    }
    v15 = _ScaleBitmap(piconinfo.hbmColor, a2, a3);
LABEL_16:
    Error = v15;
    goto LABEL_17;
  }
  return (unsigned int)Error;
}
