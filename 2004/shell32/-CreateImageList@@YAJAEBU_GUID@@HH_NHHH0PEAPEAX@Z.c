/*
 * XREFs of ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z @ 0x180298700
 * Callers:
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x18004EC40 (-CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@HH_N0PEAPEAX@Z @ 0x18029A6F0 (-_CreateImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@HH_N0PEAPEAX@Z.c)
 * Callees:
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x18003B3A8 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x18003B414 (-IsBiDiLocale@@YAHK@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800465C0 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ImageList_CoCreateInstance @ 0x18004D070 (ImageList_CoCreateInstance.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateImageList(
        const struct _GUID *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned __int8 a4,
        unsigned int a5,
        int a6,
        int a7,
        const struct _GUID *a8,
        void **a9)
{
  int v9; // esi
  unsigned __int16 *v13; // rcx
  HRESULT v14; // ebx
  unsigned int v15; // ebx
  LANGID ThreadUILanguage; // ax
  int v17; // r11d
  __int64 v18; // rax
  void *ppv; // [rsp+40h] [rbp-48h] BYREF

  v9 = a4;
  *a9 = 0LL;
  ppv = 0LL;
  v14 = ImageList_CoCreateInstance(a1, 0LL, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppv);
  if ( v14 >= 0 )
  {
    v15 = v9 + 196640;
    if ( (unsigned int)IsBiDiLocalizedSystemEx(v13)
      || (ThreadUILanguage = GetThreadUILanguage(), (unsigned int)IsBiDiLocale(ThreadUILanguage)) )
    {
      v15 |= 0x40000u;
    }
    v17 = a5;
    if ( (int)a5 <= a6 )
      v17 = a6;
    v14 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, int, int))(*(_QWORD *)ppv + 328LL))(
            ppv,
            a2,
            a3,
            v15,
            v17,
            a7);
    if ( v14 >= 0 )
    {
      v18 = *(_QWORD *)&a1->Data1 - *(_QWORD *)&CLSID_GangImageList.Data1;
      if ( *(_QWORD *)&a1->Data1 == *(_QWORD *)&CLSID_GangImageList.Data1 )
        v18 = *(_QWORD *)a1->Data4 - *(_QWORD *)CLSID_GangImageList.Data4;
      if ( v18 )
        v14 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 152LL))(ppv, a5);
      if ( v14 >= 0 )
        v14 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))ppv)(ppv, a8, a9);
    }
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppv);
  return (unsigned int)v14;
}
