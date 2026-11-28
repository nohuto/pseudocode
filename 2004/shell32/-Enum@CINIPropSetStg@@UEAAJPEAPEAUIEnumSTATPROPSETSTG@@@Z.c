/*
 * XREFs of ?Enum@CINIPropSetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z @ 0x1803B8D30
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@?$CDPA_Base@U_tagpropertykey@@V?$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@QEAAHH@Z @ 0x180084FF8 (-Create@-$CDPA_Base@U_tagpropertykey@@V-$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@QEAAHH@.c)
 *     DPA_DestroyCallback @ 0x18009A090 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800A50F0 (DPA_Destroy.c)
 *     ?SHCreateSetStgEnum@@YAJQEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSETSTG@@@Z @ 0x1800FD070 (-SHCreateSetStgEnum@@YAJQEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSETSTG@@@Z.c)
 *     ?_EnumIniEntries@CINIPropSetStg@@IEAAJPEAV?$CDPA@U_tagpropertykey@@V?$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@@Z @ 0x1803B9A28 (-_EnumIniEntries@CINIPropSetStg@@IEAAJPEAV-$CDPA@U_tagpropertykey@@V-$CTContainer_PolicyUnOwned@.c)
 *     ?_EnumRegEntries@CINIPropSetStg@@IEAAJPEAV?$CDPA@U_tagpropertykey@@V?$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@@Z @ 0x1803B9CBC (-_EnumRegEntries@CINIPropSetStg@@IEAAJPEAV-$CDPA@U_tagpropertykey@@V-$CTContainer_PolicyUnOwned@.c)
 *     DPA_Merge @ 0x180559850 (DPA_Merge.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CINIPropSetStg::Enum(CINIPropSetStg *this, struct IEnumSTATPROPSETSTG **a2)
{
  char *v4; // rdi
  int v5; // esi
  const struct _tagpropertykey *const **v6; // rbx
  struct _DPA *v7; // rdi
  unsigned int v8; // edx
  HDPA hdpaSrc; // [rsp+58h] [rbp+10h] BYREF
  HDPA hdpaDest; // [rsp+60h] [rbp+18h] BYREF

  if ( a2 )
  {
    *a2 = 0LL;
    hdpaDest = 0LL;
    if ( CDPA_Base<_tagpropertykey,CTContainer_PolicyUnOwned<_tagpropertykey>>::Create(&hdpaDest) )
    {
      v4 = (char *)this - 16;
      v5 = CINIPropSetStg::_EnumIniEntries((char *)this - 16, &hdpaDest);
      v6 = (const struct _tagpropertykey *const **)hdpaDest;
      if ( v5 >= 0 )
      {
        hdpaSrc = 0LL;
        if ( CDPA_Base<_tagpropertykey,CTContainer_PolicyUnOwned<_tagpropertykey>>::Create(&hdpaSrc) )
        {
          v5 = CINIPropSetStg::_EnumRegEntries(v4, &hdpaSrc);
          v7 = hdpaSrc;
          if ( v5 >= 0 )
          {
            DPA_Merge((HDPA)v6, hdpaSrc, 4u, (PFNDACOMPARE)DpaPropKeyCompare, (PFNDPAMERGE)DpaPropKeyMerge, 0LL);
            if ( v6 )
              v8 = *(_DWORD *)v6;
            else
              v8 = 0;
            v5 = SHCreateSetStgEnum(v6[1], v8, a2);
          }
          if ( v7 )
          {
            g_pfn_DPA_DestroyCallback(v7, (PFNDAENUMCALLBACK)DPA_LocalFreeCB<_tagpropertykey>, 0LL);
            v7 = 0LL;
          }
        }
        else
        {
          v5 = -2147287032;
          v7 = hdpaSrc;
        }
        if ( v7 )
        {
          g_pfn_DPA_DestroyCallback(v7, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
          DPA_Destroy(0LL);
        }
      }
      if ( v6 )
      {
        g_pfn_DPA_DestroyCallback((HDPA)v6, (PFNDAENUMCALLBACK)DPA_LocalFreeCB<_tagpropertykey>, 0LL);
        v6 = 0LL;
      }
    }
    else
    {
      v5 = -2147287032;
      v6 = (const struct _tagpropertykey *const **)hdpaDest;
    }
    if ( v6 )
    {
      g_pfn_DPA_DestroyCallback((HDPA)v6, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
      DPA_Destroy(0LL);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v5;
}
