/*
 * XREFs of ?IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x1800431D0
 * Callers:
 *     _lambda_47c6002160a28cddba64730bc649571f_::operator() @ 0x18001F65C (_lambda_47c6002160a28cddba64730bc649571f_--operator().c)
 *     _lambda_8772d45d7143f0a543e377fb36855f74_::operator() @ 0x18001FB10 (_lambda_8772d45d7143f0a543e377fb36855f74_--operator().c)
 * Callees:
 *     <none>
 */

bool Microsoft::Diagnostics::Utils::Os::IsProcessPpl(void)
{
  HANDLE CurrentProcess; // rax

  CurrentProcess = GetCurrentProcess();
  return Microsoft::Diagnostics::Utils::Os::IsProcessPpl(CurrentProcess);
}
