/*
 * XREFs of ??$generate_canonical@N$0?0Vrandom_device@std@@@std@@YANAEAVrandom_device@0@@Z @ 0x1801CF754
 * Callers:
 *     ??$GenerateUniformDistributionRandomFloatInRange@N@Os@Utils@Diagnostics@Microsoft@@SANNN@Z @ 0x1801CEDB0 (--$GenerateUniformDistributionRandomFloatInRange@N@Os@Utils@Diagnostics@Microsoft@@SANNN@Z.c)
 * Callees:
 *     _o_ceil_0 @ 0x18000C8B0 (_o_ceil_0.c)
 */

__m128 std::generate_canonical<double,-1,std::random_device>()
{
  double v0; // xmm6_8
  double v1; // xmm7_8
  int v2; // eax
  __int128 v3; // xmm6
  __int64 v4; // rbx
  double v5; // xmm1_8

  v0 = (double)53 / _o_log2();
  o_ceil_0();
  v1 = DOUBLE_1_0;
  v2 = (int)v0;
  v3 = 0LL;
  if ( v2 < 1 )
    v2 = 1;
  v4 = (unsigned int)v2;
  do
  {
    v5 = ((double)(int)std::_Random_device() - 0.0) * v1;
    v1 = v1 * 4294967296.0;
    *(double *)&v3 = *(double *)&v3 + v5;
    --v4;
  }
  while ( v4 );
  *(double *)&v3 = *(double *)&v3 / v1;
  return (__m128)v3;
}
