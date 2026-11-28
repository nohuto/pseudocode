/*
 * XREFs of ?StaticWorkerWindowMessageThread@GamingOverlayExperienceManager@@CAKPEAX@Z @ 0x1802568B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

unsigned int __fastcall GamingOverlayExperienceManager::StaticWorkerWindowMessageThread(__m128i *lpParameter)
{
  GamingOverlayExperienceManager *v2; // rcx
  __m128i v3; // [rsp+20h] [rbp-38h]
  HWND__ *params_16; // [rsp+40h] [rbp-18h]
  void *retaddr; // [rsp+58h] [rbp+0h]

  if ( lpParameter )
  {
    v3 = *lpParameter;
    params_16 = (HWND__ *)lpParameter[1].m128i_i64[0];
    operator delete(lpParameter);
    return GamingOverlayExperienceManager::WorkerWindowMessageThread(
             v2,
             (void *)_mm_srli_si128(v3, 8).m128i_i64[0],
             params_16);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x41Cu,
      "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      -2147467261);
    return 0;
  }
}
