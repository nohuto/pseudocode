/*
 * XREFs of ?_CreateMinimalImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@H0PEAPEAX@Z @ 0x180266038
 * Callers:
 *     ?_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x180265E90 (-_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800021DC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ImageList_CoCreateInstance @ 0x180053A70 (ImageList_CoCreateInstance.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CThumbnailLookupTable::_CreateMinimalImageList(
        CThumbnailLookupTable *this,
        const struct _GUID *a2,
        unsigned int a3,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT v6; // ebx
  void *v8; // [rsp+40h] [rbp-18h] BYREF

  v8 = 0LL;
  *a5 = 0LL;
  v6 = ImageList_CoCreateInstance(&CLSID_SparseImageList, 0LL, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)v8 + 328LL))(
           v8,
           a3,
           a3,
           32LL,
           1,
           1);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v8 + 152LL))(v8, 1LL);
      if ( v6 >= 0 )
        v6 = (**(__int64 (__fastcall ***)(void *, GUID *, void **))v8)(
               v8,
               &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
               a5);
    }
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v8);
  return (unsigned int)v6;
}
