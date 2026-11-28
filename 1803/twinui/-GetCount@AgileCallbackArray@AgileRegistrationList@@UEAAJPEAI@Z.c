/*
 * XREFs of ?GetCount@AgileCallbackArray@AgileRegistrationList@@UEAAJPEAI@Z @ 0x180032470
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_62516c56a421ee5cc01bb5e1f0f0ad4a___::Run @ 0x1800322C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_62516c56a421ee5cc01bb5e1f0f0ad4a___--Run.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AgileRegistrationList::AgileCallbackArray::GetCount(
        AgileRegistrationList::AgileCallbackArray *this,
        unsigned int *a2)
{
  *a2 = (__int64)(*((_QWORD *)this + 7) - *((_QWORD *)this + 6)) >> 3;
  return 0LL;
}
