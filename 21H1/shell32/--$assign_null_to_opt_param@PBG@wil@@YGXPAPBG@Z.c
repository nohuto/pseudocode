/*
 * XREFs of ??$assign_null_to_opt_param@PBG@wil@@YGXPAPBG@Z @ 0x69981621
 * Callers:
 *     ?GetModuleInformation@details@wil@@YG_NPAXPAIPADI@Z @ 0x69961C50 (-GetModuleInformation@details@wil@@YG_NPAXPAIPADI@Z.c)
 *     ??$WriteResultString@PBD@details@wil@@YGPAEPAE0PBDPAPBD@Z @ 0x69A1D390 (--$WriteResultString@PBD@details@wil@@YGPAEPAE0PBDPAPBD@Z.c)
 *     ??$WriteResultString@PBG@details@wil@@YGPAEPAE0PBGPAPBG@Z @ 0x69A1D3EB (--$WriteResultString@PBG@details@wil@@YGPAEPAE0PBGPAPBG@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall wil::assign_null_to_opt_param<unsigned short const *>(_DWORD *this)
{
  if ( this )
    *this = 0;
}
