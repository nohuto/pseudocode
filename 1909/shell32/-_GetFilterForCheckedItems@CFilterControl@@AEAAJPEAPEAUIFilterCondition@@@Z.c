/*
 * XREFs of ?_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x1801DFDE8
 * Callers:
 *     ?_ApplyFilters@CFilterControl@@AEAAJXZ @ 0x1801DF540 (-_ApplyFilters@CFilterControl@@AEAAJXZ.c)
 * Callees:
 *     DPA_Destroy @ 0x180030FE0 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800358A0 (DPA_DestroyCallback.c)
 *     DPA_GetPtr @ 0x180036BD0 (DPA_GetPtr.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180040C10 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?SHCombineMultipleFilterConditions@@YAJPEBGAEBU_tagpropertykey@@W4tagCONDITION_TYPE@@IPEAPEAUIFilterCondition@@AEBU_GUID@@PEAPEAX@Z @ 0x1801DF000 (-SHCombineMultipleFilterConditions@@YAJPEBGAEBU_tagpropertykey@@W4tagCONDITION_TYPE@@IPEAPEAUIFi.c)
 *     ?_GetCheckedCount@CFilterControl@@AEAAIXZ @ 0x1801DFB04 (-_GetCheckedCount@CFilterControl@@AEAAIXZ.c)
 *     ?_GetCheckedFilters@CFilterControl@@AEAAJPEAV?$CDPA@UIFilterCondition@@V?$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@@Z @ 0x1801DFBEC (-_GetCheckedFilters@CFilterControl@@AEAAJPEAV-$CDPA@UIFilterCondition@@V-$CTContainer_PolicyUnOw.c)
 *     ?_GetOrFilterName@CFilterControl@@AEAAJPEAV?$CDPA@UIFilterCondition@@V?$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@PEAPEAG@Z @ 0x1801DFF8C (-_GetOrFilterName@CFilterControl@@AEAAJPEAV-$CDPA@UIFilterCondition@@V-$CTContainer_PolicyUnOwne.c)
 */

__int64 __fastcall CFilterControl::_GetFilterForCheckedItems(CFilterControl *this, struct IFilterCondition **a2)
{
  int CheckedFilters; // edi
  int CheckedCount; // eax
  struct _DPA *v6; // rcx
  __int64 v7; // rcx
  struct _DPA *v8; // rbx
  unsigned int v9; // esi
  IUnknown *Ptr; // rax
  enum tagCONDITION_TYPE v11; // r8d
  const struct _GUID *v13; // [rsp+28h] [rbp-38h]
  HDPA hdpa; // [rsp+40h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-18h] BYREF
  IUnknown *ppunk; // [rsp+50h] [rbp-10h] BYREF

  *a2 = 0LL;
  CheckedFilters = 0;
  CheckedCount = CFilterControl::_GetCheckedCount(this);
  if ( !CheckedCount )
    return (unsigned int)CheckedFilters;
  hdpa = 0LL;
  if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, CheckedCount) )
  {
    CheckedFilters = CFilterControl::_GetCheckedFilters((__int64)this, &hdpa);
    if ( CheckedFilters >= 0 )
    {
      v8 = hdpa;
      if ( hdpa )
        v9 = *(_DWORD *)hdpa;
      else
        v9 = 0;
      ppunk = 0LL;
      if ( v9 == 1 )
      {
        Ptr = (IUnknown *)g_pfn_DPA_GetPtr(hdpa, 0LL);
        IUnknown_Set(&ppunk, Ptr);
        goto LABEL_12;
      }
      CheckedFilters = CFilterControl::_GetOrFilterName(v7, &hdpa, &pv);
      if ( CheckedFilters >= 0 )
      {
        v8 = hdpa;
        CheckedFilters = SHCombineMultipleFilterConditions(
                           (const unsigned __int16 *)pv,
                           (const struct _tagpropertykey *)((char *)this + 112),
                           v11,
                           v9,
                           *((struct IFilterCondition ***)hdpa + 1),
                           v13,
                           (void **)&ppunk);
        CoTaskMemFree(pv);
LABEL_12:
        if ( CheckedFilters >= 0 )
        {
          CheckedFilters = ((__int64 (__fastcall *)(IUnknown *, GUID *, struct IFilterCondition **))ppunk->lpVtbl->QueryInterface)(
                             ppunk,
                             &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                             a2);
          ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
        }
        goto LABEL_15;
      }
    }
    v8 = hdpa;
LABEL_15:
    if ( !v8 )
      return (unsigned int)CheckedFilters;
    g_pfn_DPA_DestroyCallback(v8, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    v6 = 0LL;
    goto LABEL_17;
  }
  v6 = hdpa;
  CheckedFilters = -2147024882;
LABEL_17:
  if ( v6 )
  {
    g_pfn_DPA_DestroyCallback(v6, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    DPA_Destroy(0LL);
  }
  return (unsigned int)CheckedFilters;
}
