/*
 * XREFs of _anonymous_namespace_::FodProgressHandler::ResolveSource @ 0x1800C3600
 * Callers:
 *     sub_18007E5A0 @ 0x18007E5A0 (sub_18007E5A0.c)
 * Callees:
 *     _anonymous_namespace_::FodProgressHandler::OnTaskComplete @ 0x1800C34E0 (_anonymous_namespace_--FodProgressHandler--OnTaskComplete.c)
 */

__int64 __fastcall anonymous_namespace_::FodProgressHandler::ResolveSource(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        _DWORD *a6)
{
  *a5 = 0LL;
  *a6 = 3;
  anonymous_namespace_::FodProgressHandler::OnTaskComplete(a1 - 8, 0LL);
  return 0LL;
}
