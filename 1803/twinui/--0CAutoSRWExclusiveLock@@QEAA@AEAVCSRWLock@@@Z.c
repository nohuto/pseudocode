/*
 * XREFs of ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180096CFC
 * Callers:
 *     _lambda_7ce42232fb3bcf5165fe7254a405c3ef_::operator() @ 0x1800613E8 (_lambda_7ce42232fb3bcf5165fe7254a405c3ef_--operator().c)
 * Callees:
 *     <none>
 */

CAutoSRWExclusiveLock *__fastcall CAutoSRWExclusiveLock::CAutoSRWExclusiveLock(
        CAutoSRWExclusiveLock *this,
        RTL_SRWLOCK *a2)
{
  *(_QWORD *)this = a2;
  AcquireSRWLockExclusive(a2);
  return this;
}
