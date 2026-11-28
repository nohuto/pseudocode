/*
 * XREFs of ?IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x180036228
 * Callers:
 *     _lambda_43d35262307b38a5b9ca6d8e7748273d_::operator() @ 0x1800102EC (_lambda_43d35262307b38a5b9ca6d8e7748273d_--operator().c)
 *     _lambda_c6f5a6706b945c4b27e57a97bfa79fc7_::operator() @ 0x180010848 (_lambda_c6f5a6706b945c4b27e57a97bfa79fc7_--operator().c)
 * Callees:
 *     <none>
 */

bool Microsoft::Diagnostics::Utils::Os::IsProcessPpl(void)
{
  HANDLE CurrentProcess; // rax

  CurrentProcess = GetCurrentProcess();
  return Microsoft::Diagnostics::Utils::Os::IsProcessPpl(CurrentProcess);
}
