/*
 * XREFs of ??1StateRepositoryFileTypeAssocReader@@QEAA@XZ @ 0x1801BC78C
 * Callers:
 *     _lambda_a6f654c57d83ec7ff0312048a633fb0a_::operator() @ 0x1801BC81C (_lambda_a6f654c57d83ec7ff0312048a633fb0a_--operator().c)
 *     _lambda_b0e5c1ad1352e9b47394408adc2c619f_::operator() @ 0x18020137C (_lambda_b0e5c1ad1352e9b47394408adc2c619f_--operator().c)
 *     ?WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ @ 0x180203DA8 (-WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall StateRepositoryFileTypeAssocReader::~StateRepositoryFileTypeAssocReader(HSTRING *this)
{
  WindowsDeleteString(this[1]);
  this[1] = 0LL;
  WindowsDeleteString(*this);
  *this = 0LL;
}
