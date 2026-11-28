/*
 * XREFs of ?_Reference@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x1800DA0D0
 * Callers:
 *     sub_18012F890 @ 0x18012F890 (sub_18012F890.c)
 *     sub_18012F8A0 @ 0x18012F8A0 (sub_18012F8A0.c)
 *     sub_18012F8B0 @ 0x18012F8B0 (sub_18012F8B0.c)
 *     sub_180131B30 @ 0x180131B30 (sub_180131B30.c)
 *     sub_180136A50 @ 0x180136A50 (sub_180136A50.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Concurrency::details::_RefCounter::_Reference(Concurrency::details::_RefCounter *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 2);
}
