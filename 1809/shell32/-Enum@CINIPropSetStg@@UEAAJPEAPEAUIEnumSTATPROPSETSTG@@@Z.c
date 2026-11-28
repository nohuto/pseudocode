/*
 * XREFs of ?Enum@CINIPropSetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z @ 0x180380010
 * Callers:
 *     <none>
 * Callees:
 *     DPA_DestroyCallback @ 0x1800ADA90 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800B3C20 (DPA_Destroy.c)
 *     ?SHCreateSetStgEnum@@YAJQEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSETSTG@@@Z @ 0x1800F61DC (-SHCreateSetStgEnum@@YAJQEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSETSTG@@@Z.c)
 *     ?Create@?$CDPA_Base@U_tagpropertykey@@V?$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@QEAAHH@Z @ 0x180251F30 (-Create@-$CDPA_Base@U_tagpropertykey@@V-$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@QEAAHH@.c)
 *     ?_EnumIniEntries@CINIPropSetStg@@IEAAJPEAV?$CDPA@U_tagpropertykey@@V?$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@@Z @ 0x180380CB8 (-_EnumIniEntries@CINIPropSetStg@@IEAAJPEAV-$CDPA@U_tagpropertykey@@V-$CTContainer_PolicyUnOwned@.c)
 *     ?_EnumRegEntries@CINIPropSetStg@@IEAAJPEAV?$CDPA@U_tagpropertykey@@V?$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@@Z @ 0x180380F54 (-_EnumRegEntries@CINIPropSetStg@@IEAAJPEAV-$CDPA@U_tagpropertykey@@V-$CTContainer_PolicyUnOwned@.c)
 *     DPA_Merge @ 0x18052DA60 (DPA_Merge.c)
 */

__int64 __fastcall CINIPropSetStg::Enum(CINIPropSetStg *this, struct IEnumSTATPROPSETSTG **a2)
{
  int v4; // eax
  const struct _tagpropertykey *const **v5; // rbx
  unsigned int v6; // esi
  int v7; // eax
  struct _DPA *v8; // rdi
  unsigned int v9; // edx
  HDPA hdpaDest; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 )
  {
    *a2 = 0LL;
    hdpaDest = 0LL;
    if ( CDPA_Base<_tagpropertykey,CTContainer_PolicyUnOwned<_tagpropertykey>>::Create(&hdpaDest) )
    {
      v4 = CINIPropSetStg::_EnumIniEntries((char *)this - 16, &hdpaDest);
      v5 = (const struct _tagpropertykey *const **)hdpaDest;
      v6 = v4;
      if ( v4 >= 0 )
      {
        hdpaDest = 0LL;
        if ( CDPA_Base<_tagpropertykey,CTContainer_PolicyUnOwned<_tagpropertykey>>::Create(&hdpaDest) )
        {
          v7 = CINIPropSetStg::_EnumRegEntries((char *)this - 16, &hdpaDest);
          v8 = hdpaDest;
          v6 = v7;
          if ( v7 >= 0 )
          {
            DPA_Merge((HDPA)v5, hdpaDest, 4u, (PFNDACOMPARE)DpaPropKeyCompare, (PFNDPAMERGE)DpaPropKeyMerge, 0LL);
            if ( v5 )
              v9 = *(_DWORD *)v5;
            else
              v9 = 0;
            v6 = SHCreateSetStgEnum(v5[1], v9, a2);
          }
          if ( v8 )
            g_pfn_DPA_DestroyCallback(v8, (PFNDAENUMCALLBACK)DPA_LocalFreeCB<_tagpropertykey>, 0LL);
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
  return v6;
}
