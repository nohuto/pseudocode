/*
 * XREFs of ?IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x18004373C
 * Callers:
 *     _lambda_29a16385ea173769c33283b6d6958147_::operator() @ 0x18001E5D4 (_lambda_29a16385ea173769c33283b6d6958147_--operator().c)
 *     _lambda_4190784af92a0efca56fe7f2c59d2de3_::operator() @ 0x18001EBB4 (_lambda_4190784af92a0efca56fe7f2c59d2de3_--operator().c)
 * Callees:
 *     <none>
 */

bool Microsoft::Diagnostics::Utils::Os::IsProcessPpl(void)
{
  HANDLE CurrentProcess; // rax

  CurrentProcess = GetCurrentProcess();
  return Microsoft::Diagnostics::Utils::Os::IsProcessPpl(CurrentProcess);
}
