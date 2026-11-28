/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_77cdcec5c0b2cefd6ab1d0e261fc573f___::Run @ 0x1802060C0
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryStateRepositoryForUseURLWorker@StateRepositoryFileTypeAssocReader@@AEAAJPEA_N@Z @ 0x180205ECC (-QueryStateRepositoryForUseURLWorker@StateRepositoryFileTypeAssocReader@@AEAAJPEA_N@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_77cdcec5c0b2cefd6ab1d0e261fc573f___::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = StateRepositoryFileTypeAssocReader::QueryStateRepositoryForUseURLWorker(
             *(HSTRING **)(a1 + 24),
             **(bool ***)(a1 + 32));
  **(_DWORD **)(a1 + 16) = result;
  return result;
}
