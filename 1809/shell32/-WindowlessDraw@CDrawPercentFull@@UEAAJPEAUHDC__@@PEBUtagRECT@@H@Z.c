/*
 * XREFs of ?WindowlessDraw@CDrawPercentFull@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x1802B9520
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?_DrawNormal@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4TRANSPARENTBARSTATES@@W4FILLSTATES@@II@Z @ 0x1802B9F80 (-_DrawNormal@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4TRANSPARENTBARSTATES@@W4FILLSTAT.c)
 *     ?v_MakeColor@CDrawPercentFull@@MEAAXPEAKPEAW4FILLSTATES@@KH@Z @ 0x1802BCA70 (-v_MakeColor@CDrawPercentFull@@MEAAXPEAKPEAW4FILLSTATES@@KH@Z.c)
 */

__int64 __fastcall CDrawPercentFull::WindowlessDraw(CDrawPercentFull *this, HDC a2, const struct tagRECT *a3, char a4)
{
  unsigned int v8; // ebx
  unsigned int v10[4]; // [rsp+40h] [rbp-28h] BYREF
  FILLSTATES v11; // [rsp+70h] [rbp+8h] BYREF

  v8 = -2147024809;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    McTemplateU0((__int64)this, (__int64)&Properties_DrawPercentFull_WindowlessDraw_Start, (__int64)a3);
  if ( !*((_DWORD *)this + 2) )
  {
    CDrawPercentFull::v_MakeColor(this, v10, &v11, *((_DWORD *)this + 14) > 0x5Au ? 4 : 0, a4);
    v8 = CDrawProgressBase::_DrawNormal(this, a2, a3, v10[0], PBBS_PARTIAL, v11, *((_DWORD *)this + 14), 0x64u);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    McTemplateU0((__int64)this, (__int64)&Properties_DrawPercentFull_WindowlessDraw_Stop, (__int64)a3);
  if ( !v8 )
    return 1;
  return v8;
}
