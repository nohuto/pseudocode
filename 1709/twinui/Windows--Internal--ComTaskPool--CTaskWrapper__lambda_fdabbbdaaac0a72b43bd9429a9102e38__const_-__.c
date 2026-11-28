/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fdabbbdaaac0a72b43bd9429a9102e38__const_&___ptr64_::Run @ 0x180229B10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LSTATUS __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fdabbbdaaac0a72b43bd9429a9102e38__const_____ptr64_::Run(
        __int64 a1)
{
  return RegDeleteKeyW(*(HKEY *)(*(_QWORD *)(a1 + 16) + 192LL), *(LPCWSTR *)(*(_QWORD *)(a1 + 24) + 8LL));
}
