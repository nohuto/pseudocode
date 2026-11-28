/*
 * XREFs of ?_CreateLocationFromTemplate@COpenSearchLocationCreator@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180458B58
 * Callers:
 *     ?CreateLocationFromURL@COpenSearchLocationCreator@@UEAAJPEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180458230 (-CreateLocationFromURL@COpenSearchLocationCreator@@UEAAJPEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_InitializeLocation@COpenSearchLocationCreator@@AEAAJXZ @ 0x180458FBC (-_InitializeLocation@COpenSearchLocationCreator@@AEAAJXZ.c)
 */

__int64 __fastcall COpenSearchLocationCreator::_CreateLocationFromTemplate(
        COpenSearchLocationCreator *this,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 result; // rax
  __int64 v9; // rcx
  _QWORD v10[5]; // [rsp+20h] [rbp-28h] BYREF

  result = COpenSearchLocationCreator::_InitializeLocation(this);
  if ( (int)result >= 0 )
  {
    v9 = *((_QWORD *)this + 4);
    v10[1] = a2;
    v10[0] = 31LL;
    v10[2] = 0LL;
    result = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD *))(*(_QWORD *)v9 + 32LL))(
               v9,
               L"OpenSearchQueryTemplate",
               v10);
    if ( (int)result >= 0 )
      return (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 3))(
               *((_QWORD *)this + 3),
               a3,
               a4);
  }
  return result;
}
