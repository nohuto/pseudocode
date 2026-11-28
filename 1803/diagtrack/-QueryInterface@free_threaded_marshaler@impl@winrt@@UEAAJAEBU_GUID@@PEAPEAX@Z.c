/*
 * XREFs of ?QueryInterface@free_threaded_marshaler@impl@winrt@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180082080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::free_threaded_marshaler::QueryInterface(
        winrt::impl::free_threaded_marshaler *this,
        const struct _GUID *a2,
        void **a3)
{
  __int64 v3; // rax

  v3 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&winrt::impl::guid<IMarshal>::value.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&winrt::impl::guid<IMarshal>::value.Data1 )
    v3 = *(_QWORD *)a2->Data4 - *(_QWORD *)winrt::impl::guid<IMarshal>::value.Data4;
  if ( v3 )
    return (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 1))(
             *((_QWORD *)this + 1),
             a2,
             a3);
  *a3 = this;
  _InterlockedExchangeAdd((volatile signed __int32 *)this + 6, 1u);
  return 0LL;
}
