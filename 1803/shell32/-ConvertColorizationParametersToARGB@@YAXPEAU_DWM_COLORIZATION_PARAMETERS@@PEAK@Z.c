/*
 * XREFs of ?ConvertColorizationParametersToARGB@@YAXPEAU_DWM_COLORIZATION_PARAMETERS@@PEAK@Z @ 0x180448AF8
 * Callers:
 *     ?GetDwmColorizationColor@@YAJPEAKPEAH@Z @ 0x180448CD0 (-GetDwmColorizationColor@@YAJPEAKPEAH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ConvertColorizationParametersToARGB(struct _DWM_COLORIZATION_PARAMETERS *a1, unsigned int *a2)
{
  int v2; // r8d

  v2 = *(_DWORD *)a1;
  if ( (*(_DWORD *)a1 & 0xFF000000) == 0xFF000000 )
    v2 = v2 & 0xFFFFFF | ((int)(((double)(*((_DWORD *)a1 + 2) - 10) * 0.75 / 100.0 + 0.1) * 255.0 + 0.5) << 24);
  *a2 = v2;
}
