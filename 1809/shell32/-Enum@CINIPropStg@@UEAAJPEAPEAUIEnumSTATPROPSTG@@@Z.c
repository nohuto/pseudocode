/*
 * XREFs of ?Enum@CINIPropStg@@UEAAJPEAPEAUIEnumSTATPROPSTG@@@Z @ 0x1803801C0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_DestroyCallback @ 0x1800ADA90 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800B3C20 (DPA_Destroy.c)
 *     ?SHCreateEnumPropStg@@YAJAEBU_GUID@@QEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSTG@@@Z @ 0x1800F5FE8 (-SHCreateEnumPropStg@@YAJAEBU_GUID@@QEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSTG@@@Z.c)
 *     ?Create@?$CDPA_Base@U_tagpropertykey@@V?$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@QEAAHH@Z @ 0x180251F30 (-Create@-$CDPA_Base@U_tagpropertykey@@V-$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@QEAAHH@.c)
 *     ?_EnumIniEntries@CINIPropStg@@IEAAJPEAV?$CDPA@U_tagpropertykey@@V?$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@@Z @ 0x180380DE8 (-_EnumIniEntries@CINIPropStg@@IEAAJPEAV-$CDPA@U_tagpropertykey@@V-$CTContainer_PolicyUnOwned@U_t.c)
 *     ?_EnumRegEntries@CINIPropStg@@IEAAJPEAV?$CDPA@U_tagpropertykey@@V?$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@@Z @ 0x18038108C (-_EnumRegEntries@CINIPropStg@@IEAAJPEAV-$CDPA@U_tagpropertykey@@V-$CTContainer_PolicyUnOwned@U_t.c)
 *     DPA_Merge @ 0x18052DA60 (DPA_Merge.c)
 */

__int64 __fastcall CINIPropStg::Enum(const struct _GUID **this, struct IEnumSTATPROPSTG **a2)
{
  int v4; // eax
  const struct _tagpropertykey *const **v5; // rbx
  int v6; // esi
  unsigned int v7; // r8d
  HDPA hdpaDest; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 )
  {
    *a2 = 0LL;
    hdpaDest = 0LL;
    if ( CDPA_Base<_tagpropertykey,CTContainer_PolicyUnOwned<_tagpropertykey>>::Create(&hdpaDest) )
    {
      v4 = CINIPropStg::_EnumIniEntries(this, &hdpaDest);
      v5 = (const struct _tagpropertykey *const **)hdpaDest;
      v6 = v4;
      if ( v4 >= 0 )
      {
        hdpaDest = 0LL;
        if ( CDPA_Base<_tagpropertykey,CTContainer_PolicyUnOwned<_tagpropertykey>>::Create(&hdpaDest) )
        {
          v6 = CINIPropStg::_EnumRegEntries(this, &hdpaDest);
          if ( v6 >= 0 )
          {
            DPA_Merge((HDPA)v5, hdpaDest, 4u, (PFNDACOMPARE)DpaPropKeyCompare, (PFNDPAMERGE)DpaPropKeyMerge, 0LL);
            if ( v5 )
              v7 = *(_DWORD *)v5;
            else
              v7 = 0;
            v6 = SHCreateEnumPropStg(this[6], v5[1], v7, a2);
          }
          if ( hdpaDest )
            g_pfn_DPA_DestroyCallback(hdpaDest, (PFNDAENUMCALLBACK)DPA_LocalFreeCB<_tagpropertykey>, 0LL);
        }
        else
        {
          v6 = -2147287032;
          if ( hdpaDest )
          {
            g_pfn_DPA_DestroyCallback(hdpaDest, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
            DPA_Destroy(0LL);
          }
        }
      }
      if ( v5 )
        g_pfn_DPA_DestroyCallback((HDPA)v5, (PFNDAENUMCALLBACK)DPA_LocalFreeCB<_tagpropertykey>, 0LL);
    }
    else
    {
      v6 = -2147287032;
      if ( hdpaDest )
      {
        g_pfn_DPA_DestroyCallback(hdpaDest, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
        DPA_Destroy(0LL);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v6;
}
