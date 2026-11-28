/*
 * XREFs of wistd::__function::__func__lambda_de6e162f447227a5a9d310ab22b83397__void___cdecl(unsigned_short_const___unsigned___int64)_::operator() @ 0x180306500
 * Callers:
 *     <none>
 * Callees:
 *     ?LaunchCloudExperienceHostForNthUserScenario@@YAJPEBG@Z @ 0x180448FB0 (-LaunchCloudExperienceHostForNthUserScenario@@YAJPEBG@Z.c)
 */

__int64 __fastcall wistd::__function::__func__lambda_de6e162f447227a5a9d310ab22b83397__void___cdecl_unsigned_short_const___unsigned___int64__::operator()(
        __int64 a1,
        const unsigned __int16 **a2,
        _QWORD *a3)
{
  __int64 result; // rax

  if ( *a2 )
  {
    if ( *a3 )
      return LaunchCloudExperienceHostForNthUserScenario(*a2);
  }
  return result;
}
