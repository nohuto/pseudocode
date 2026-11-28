/*
 * XREFs of ?CalcProcessorUtilityPercentage@Cpu@@QEAAN_K0@Z @ 0x1802435F8
 * Callers:
 *     ?UpdateCpuQuery@Cpu@@QEAAJPEAN@Z @ 0x180243A7C (-UpdateCpuQuery@Cpu@@QEAAJPEAN@Z.c)
 * Callees:
 *     <none>
 */

double __fastcall Cpu::CalcProcessorUtilityPercentage(Cpu *this, __int64 a2, __int64 a3)
{
  double v3; // xmm0_8
  double v4; // xmm1_8

  if ( !a3 || a2 > (unsigned __int64)(100 * a3) )
    return DOUBLE_100_0;
  v3 = (double)(int)a2;
  if ( a2 < 0 )
    v3 = v3 + 1.844674407370955e19;
  v4 = (double)(int)a3;
  if ( a3 < 0 )
    v4 = v4 + 1.844674407370955e19;
  return v3 / v4;
}
