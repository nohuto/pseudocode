/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b250194da9e84a13c341162b6015d89d__const_&_::Run @ 0x1801E7FD0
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
           *(const unsigned __int16 **)(*((_QWORD *)a1 + 3) + 8LL),
           *(const WCHAR **)(*((_QWORD *)a1 + 4) + 8LL));
}
