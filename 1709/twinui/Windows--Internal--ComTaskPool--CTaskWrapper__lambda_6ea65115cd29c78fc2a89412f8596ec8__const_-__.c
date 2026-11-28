/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6ea65115cd29c78fc2a89412f8596ec8__const_&___ptr64_::Run @ 0x18000DE10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LSTATUS __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6ea65115cd29c78fc2a89412f8596ec8__const_____ptr64_::Run(
        __int64 a1)
{
  return RegDeleteValueW(*(HKEY *)(*(_QWORD *)(a1 + 16) + 184LL), *(LPCWSTR *)(*(_QWORD *)(a1 + 24) + 8LL));
}
