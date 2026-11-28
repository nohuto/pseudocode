/*
 * XREFs of _LaunchCloudExperienceHostAsyncWithCallback__lambda_d04cf40f288e17d01b1a074ea3c9356d____::_1_::catch$1 @ 0x1800705EA
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180096B80 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall LaunchCloudExperienceHostAsyncWithCallback__lambda_d04cf40f288e17d01b1a074ea3c9356d____::_1_::catch_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 88) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0x91,
                           (unsigned int)"internal\\onecoreuapshell\\inc\\cloudexperiencehostlaunchhelpers.h",
                           a4);
  return &loc_1800705BE;
}
