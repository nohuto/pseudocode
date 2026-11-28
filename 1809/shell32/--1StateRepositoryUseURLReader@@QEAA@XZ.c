/*
 * XREFs of ??1StateRepositoryUseURLReader@@QEAA@XZ @ 0x1801BA2FC
 * Callers:
 *     _lambda_3dc2831a06442bee913c587419d528ea_::operator() @ 0x18011A980 (_lambda_3dc2831a06442bee913c587419d528ea_--operator().c)
 *     _lambda_b44ac83aef929115dba6d2fa5ad2ab7c_::operator() @ 0x1801BA3F4 (_lambda_b44ac83aef929115dba6d2fa5ad2ab7c_--operator().c)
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
