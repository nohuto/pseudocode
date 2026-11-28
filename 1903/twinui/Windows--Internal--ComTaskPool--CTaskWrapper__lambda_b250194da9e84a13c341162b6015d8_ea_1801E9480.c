/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b250194da9e84a13c341162b6015d89d__const_&_::Run @ 0x1801E9480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b250194da9e84a13c341162b6015d89d__const___::Run(
        DataPersistence::CDataPersistence *a1)
{
  return DataPersistence::CDataPersistence::DeleteRegKey(
           a1,
           (const wchar_t *)a1->marshaller_.ptr_[1].__vftable,
           (const wchar_t *)a1->AddRef);
}
