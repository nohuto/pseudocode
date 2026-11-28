/*
 * XREFs of ??$_UIntegral_to_buff@GI@std@@YGPAGPAGI@Z @ 0x6999E600
 * Callers:
 *     ??$_Integral_to_string@GH@std@@YG?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@H@Z @ 0x6999E59E (--$_Integral_to_string@GH@std@@YG-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@0@H@.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall std::_UIntegral_to_buff<unsigned short,unsigned int>(_WORD *a1, unsigned int a2)
{
  unsigned int v3; // edx

  do
  {
    v3 = a2 % 0xA;
    --a1;
    a2 /= 0xAu;
    *a1 = v3 + 48;
  }
  while ( a2 );
  return a1;
}
