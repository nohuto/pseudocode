/*
 * XREFs of ??1StateRepositoryFileTypeAssocReader@@QAE@XZ @ 0x69A3744D
 * Callers:
 *     _lambda_2e8639fe938a693c101e0c6e4570a4e3_::operator() @ 0x69983CC7 (_lambda_2e8639fe938a693c101e0c6e4570a4e3_--operator().c)
 *     _lambda_06022e4bed5963fd5162c8d269eb3845_::operator() @ 0x699887DE (_lambda_06022e4bed5963fd5162c8d269eb3845_--operator().c)
 * Callees:
 *     <none>
 */

void __thiscall StateRepositoryFileTypeAssocReader::~StateRepositoryFileTypeAssocReader(HSTRING *this)
{
  WindowsDeleteString(this[1]);
  this[1] = 0;
  WindowsDeleteString(*this);
  *this = 0;
}
