/*
 * XREFs of ?CalcProcessorUtilityPercentage@Cpu@@QEAAN_K0@Z @ 0x18025DBE8
 * Callers:
 *     ?UpdateCpuQuery@Cpu@@QEAAJPEAN@Z @ 0x18025E06C (-UpdateCpuQuery@Cpu@@QEAAJPEAN@Z.c)
 * Callees:
 *     <none>
 */

double __fastcall Cpu::CalcProcessorUtilityPercentage(Cpu *this, signed __int64 deltaUtility, __int64 deltaUtilityBase)
{
  double v3; // xmm0_8
  double v4; // xmm1_8

  if ( !deltaUtilityBase || deltaUtility > (unsigned __int64)(100 * deltaUtilityBase) )
    return DOUBLE_100_0;
  v3 = (double)(int)deltaUtility;
  if ( deltaUtility < 0 )
    v3 = v3 + 1.844674407370955e19;
  v4 = (double)(int)deltaUtilityBase;
  if ( deltaUtilityBase < 0 )
    v4 = v4 + 1.844674407370955e19;
  return v3 / v4;
}
