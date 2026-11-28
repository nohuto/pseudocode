/*
 * XREFs of ?AddRef@free_threaded_marshaler@impl@winrt@@UEAAKXZ @ 0x18007F4B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::free_threaded_marshaler::AddRef(winrt::impl::free_threaded_marshaler *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 6);
}
