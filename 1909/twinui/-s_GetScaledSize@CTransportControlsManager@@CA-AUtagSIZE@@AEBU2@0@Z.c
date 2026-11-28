/*
 * XREFs of ?s_GetScaledSize@CTransportControlsManager@@CA?AUtagSIZE@@AEBU2@0@Z @ 0x180416368
 * Callers:
 *     ?_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z @ 0x180415D9C (-_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z.c)
 * Callees:
 *     <none>
 */

struct tagSIZE __fastcall CTransportControlsManager::s_GetScaledSize(
        const struct tagSIZE *a1,
        const struct tagSIZE *a2)
{
  float cy; // xmm2_4
  float cx; // xmm1_4
  float v4; // xmm0_4
  __int64 v6; // [rsp+8h] [rbp+8h]

  cy = (float)a1->cy;
  cx = (float)a1->cx;
  if ( a1->cx <= a1->cy )
    v4 = (float)a2->cy / cy;
  else
    v4 = (float)a2->cx / cx;
  LODWORD(v6) = (int)(float)(cx * v4);
  HIDWORD(v6) = (int)(float)(cy * v4);
  return (struct tagSIZE)v6;
}
