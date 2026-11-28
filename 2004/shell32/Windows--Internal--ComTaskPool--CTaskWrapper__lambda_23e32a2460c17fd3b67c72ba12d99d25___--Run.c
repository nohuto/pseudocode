/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_23e32a2460c17fd3b67c72ba12d99d25___::Run @ 0x1803BF4B0
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x180062150 (SHChangeNotify.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_23e32a2460c17fd3b67c72ba12d99d25___::Run(
        __int64 a1)
{
  SHChangeNotify(0x4000000, 0x3000u, (LPCVOID)(a1 + 28), *(LPCVOID *)(*(_QWORD *)(a1 + 16) + 8LL));
  SHChangeNotify(4096, 0, *(LPCVOID *)(*(_QWORD *)(a1 + 16) + 8LL), 0LL);
}
