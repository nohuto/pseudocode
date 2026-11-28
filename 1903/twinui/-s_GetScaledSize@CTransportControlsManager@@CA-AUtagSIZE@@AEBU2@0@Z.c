/*
 * XREFs of ?s_GetScaledSize@CTransportControlsManager@@CA?AUtagSIZE@@AEBU2@0@Z @ 0x180411178
 * Callers:
 *     ?_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z @ 0x180410BAC (-_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z.c)
 * Callees:
 *     <none>
 */

tagSIZE __fastcall CTransportControlsManager::s_GetScaledSize(const tagSIZE *sizeOriginal, const tagSIZE *sizeDesired)
{
  float cy; // xmm2_4
  float cx; // xmm1_4
  float v4; // xmm0_4
  tagSIZE sizeRet; // [rsp+8h] [rbp+8h]

  cy = (float)sizeOriginal->cy;
  cx = (float)sizeOriginal->cx;
  if ( sizeOriginal->cx <= sizeOriginal->cy )
    v4 = (float)sizeDesired->cy / cy;
  else
    v4 = (float)sizeDesired->cx / cx;
  sizeRet.cx = (int)(float)(cx * v4);
  sizeRet.cy = (int)(float)(cy * v4);
  return sizeRet;
}
