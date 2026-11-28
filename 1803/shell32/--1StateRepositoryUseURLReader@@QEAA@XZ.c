/*
 * XREFs of ??1StateRepositoryUseURLReader@@QEAA@XZ @ 0x18017604C
 * Callers:
 *     _lambda_03e53afe2926b5389d205013f38b4a4e_::operator() @ 0x1800E8B80 (_lambda_03e53afe2926b5389d205013f38b4a4e_--operator().c)
 *     _lambda_d84b9507c6104d73e3dc0103946256b3_::operator() @ 0x1801B6FF4 (_lambda_d84b9507c6104d73e3dc0103946256b3_--operator().c)
 * Callees:
 *     <none>
 */

void __fastcall StateRepositoryUseURLReader::~StateRepositoryUseURLReader(HSTRING *this)
{
  WindowsDeleteString(this[1]);
  this[1] = 0LL;
  WindowsDeleteString(*this);
  *this = 0LL;
}
