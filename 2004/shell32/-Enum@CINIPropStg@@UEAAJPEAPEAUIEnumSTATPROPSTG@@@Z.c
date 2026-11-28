/*
 * XREFs of ?Enum@CINIPropStg@@UEAAJPEAPEAUIEnumSTATPROPSTG@@@Z @ 0x1803B8EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@?$CDPA_Base@U_tagpropertykey@@V?$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@QEAAHH@Z @ 0x180084FF8 (-Create@-$CDPA_Base@U_tagpropertykey@@V-$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@QEAAHH@.c)
 *     DPA_DestroyCallback @ 0x18009A090 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800A50F0 (DPA_Destroy.c)
 *     ?SHCreateEnumPropStg@@YAJAEBU_GUID@@QEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSTG@@@Z @ 0x1800FCE7C (-SHCreateEnumPropStg@@YAJAEBU_GUID@@QEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSTG@@@Z.c)
 *     ?_EnumIniEntries@CINIPropStg@@IEAAJPEAV?$CDPA@U_tagpropertykey@@V?$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@@Z @ 0x1803B9B58 (-_EnumIniEntries@CINIPropStg@@IEAAJPEAV-$CDPA@U_tagpropertykey@@V-$CTContainer_PolicyUnOwned@U_t.c)
 *     ?_EnumRegEntries@CINIPropStg@@IEAAJPEAV?$CDPA@U_tagpropertykey@@V?$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@@Z @ 0x1803B9DF8 (-_EnumRegEntries@CINIPropStg@@IEAAJPEAV-$CDPA@U_tagpropertykey@@V-$CTContainer_PolicyUnOwned@U_t.c)
 *     DPA_Merge @ 0x180559850 (DPA_Merge.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CINIPropStg::Enum(const struct _GUID **this, struct IEnumSTATPROPSTG **a2)
{
  int v4; // esi
  const struct _tagpropertykey *const **v5; // rbx
  struct _DPA *v6; // rdi
  unsigned int v7; // r8d
  HDPA hdpaSrc; // [rsp+58h] [rbp+10h] BYREF
  HDPA hdpaDest; // [rsp+60h] [rbp+18h] BYREF

  if ( a2 )
  {
    *a2 = 0LL;
    hdpaDest = 0LL;
    if ( CDPA_Base<_tagpropertykey,CTContainer_PolicyUnOwned<_tagpropertykey>>::Create(&hdpaDest) )
    {
      v4 = CINIPropStg::_EnumIniEntries(this, &hdpaDest);
      v5 = (const struct _tagpropertykey *const **)hdpaDest;
      if ( v4 >= 0 )
      {
        hdpaSrc = 0LL;
        if ( CDPA_Base<_tagpropertykey,CTContainer_PolicyUnOwned<_tagpropertykey>>::Create(&hdpaSrc) )
        {
          v4 = CINIPropStg::_EnumRegEntries(this, &hdpaSrc);
          v6 = hdpaSrc;
          if ( v4 >= 0 )
          {
            DPA_Merge((HDPA)v5, hdpaSrc, 4u, (PFNDACOMPARE)DpaPropKeyCompare, (PFNDPAMERGE)DpaPropKeyMerge, 0LL);
            if ( v5 )
              v7 = *(_DWORD *)v5;
            else
              v7 = 0;
            v4 = SHCreateEnumPropStg(this[6], v5[1], v7, a2);
          }
          if ( v6 )
          {
            g_pfn_DPA_DestroyCallback(v6, (PFNDAENUMCALLBACK)DPA_LocalFreeCB<_tagpropertykey>, 0LL);
            v6 = 0LL;
          }
        }
        else
        {
          v4 = -2147287032;
          v6 = hdpaSrc;
        }
        if ( v6 )
        {
          g_pfn_DPA_DestroyCallback(v6, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
          DPA_Destroy(0LL);
        }
      }
      if ( v5 )
      {
        g_pfn_DPA_DestroyCallback((HDPA)v5, (PFNDAENUMCALLBACK)DPA_LocalFreeCB<_tagpropertykey>, 0LL);
        v5 = 0LL;
      }
    }
    else
    {
      v4 = -2147287032;
      v5 = (const struct _tagpropertykey *const **)hdpaDest;
    }
    if ( v5 )
    {
      g_pfn_DPA_DestroyCallback((HDPA)v5, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
      DPA_Destroy(0LL);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v4;
}
