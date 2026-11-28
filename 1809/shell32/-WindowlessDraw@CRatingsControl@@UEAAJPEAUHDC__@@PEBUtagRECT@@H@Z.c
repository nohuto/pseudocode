/*
 * XREFs of ?WindowlessDraw@CRatingsControl@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x18039A520
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?_Draw@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z @ 0x18039A6D8 (-_Draw@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z.c)
 */

__int64 __fastcall CRatingsControl::WindowlessDraw(CRatingsControl *this, HDC a2, const struct tagRECT *a3, int a4)
{
  __int64 v8; // rcx
  __int64 v9; // r8

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    McTemplateU0((__int64)this, (__int64)&Properties_RatingsControl_WindowlessDraw_Start, (__int64)a3);
  CRatingsControl::_Draw((CRatingsControl *)((char *)this - 56), a2, (CRatingsControl *)((char *)this + 192), a3, a4);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    McTemplateU0(v8, (__int64)&Properties_RatingsControl_WindowlessDraw_Stop, v9);
  return 0LL;
}
