/*
 * XREFs of DPIToPPIHelpers::DrawThemeTextExLambda__lambda_2ae8870d6bc816a04ba0e39f1c502364___ @ 0x18041F910
 * Callers:
 *     ?DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAUtagRECT@@PEAU_DTTOPTS@@@Z @ 0x18041FBFC (-DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEA.c)
 * Callees:
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

HRESULT __fastcall DPIToPPIHelpers::DrawThemeTextExLambda__lambda_2ae8870d6bc816a04ba0e39f1c502364___(
        void *hTheme,
        HDC hdc,
        int iStateId,
        int pszText,
        const wchar_t *cchText,
        int dwTextFlags,
        DWORD pRect,
        tagRECT *pOptions,
        _DTTOPTS *lambda,
        DPIToPPIHelpers::DrawThemeTextExPPI::__l8::<lambda_2ae8870d6bc816a04ba0e39f1c502364> *a10)
{
  _DTTOPTS *p_dttOpts; // r8
  _DTTOPTS dttOpts; // [rsp+50h] [rbp-58h] BYREF

  memset_0(&dttOpts, 0, sizeof(dttOpts));
  p_dttOpts = &dttOpts;
  dttOpts.dwSize = 72;
  if ( lambda )
    p_dttOpts = lambda;
  p_dttOpts->dwFlags |= 0x3000u;
  p_dttOpts->pfnDrawTextCallback = (int (__fastcall *)(HDC__ *, wchar_t *, int, tagRECT *, unsigned int, __int64))CCLambdaAdapter<int (*)(HDC__ *,unsigned short *,int,tagRECT *,unsigned int,__int64),6>::Adapt<_lambda_2ae8870d6bc816a04ba0e39f1c502364_>;
  p_dttOpts->lParam = (__int64)a10;
  return DrawThemeTextEx(hTheme, hdc, 14, pszText, cchText, dwTextFlags, pRect, pOptions, p_dttOpts);
}
