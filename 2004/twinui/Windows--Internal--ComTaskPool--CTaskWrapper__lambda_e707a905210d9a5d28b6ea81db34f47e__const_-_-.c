/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e707a905210d9a5d28b6ea81db34f47e__const_&_::Run @ 0x180018160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LSTATUS __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e707a905210d9a5d28b6ea81db34f47e__const___::Run(
        __int64 a1)
{
  return RegDeleteValueW(*(HKEY *)(*(_QWORD *)(a1 + 16) + 176LL), *(LPCWSTR *)(*(_QWORD *)(a1 + 24) + 8LL));
}
