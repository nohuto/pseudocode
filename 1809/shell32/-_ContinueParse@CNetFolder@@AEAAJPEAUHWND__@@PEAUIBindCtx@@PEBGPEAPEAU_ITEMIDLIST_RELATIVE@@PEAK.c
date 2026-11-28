/*
 * XREFs of ?_ContinueParse@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180384918
 * Callers:
 *     ?_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180387490 (-_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEA.c)
 *     ?_ParseUrlName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180387B54 (-_ParseUrlName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@.c)
 * Callees:
 *     ILFindLastID @ 0x180040690 (ILFindLastID.c)
 *     Pidl_Set @ 0x1800BBF3C (Pidl_Set.c)
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x1800C05F0 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801B8154 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x1801B8350 (WPP_SF_S.c)
 *     ?GetAttributesOf@CNetFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180382920 (-GetAttributesOf@CNetFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 */

__int64 __fastcall CNetFolder::_ContinueParse(
        CNetFolder *this,
        HWND a2,
        struct IBindCtx *a3,
        const unsigned __int16 *a4,
        ITEMIDLIST **a5,
        unsigned int *a6)
{
  CPublishedItemsService *v10; // rcx
  int AttributesOf; // ebx
  const unsigned __int16 *v12; // rbp
  __int64 v14; // [rsp+40h] [rbp-68h] BYREF
  __int64 v15; // [rsp+48h] [rbp-60h] BYREF
  struct _ITEMIDLIST_RELATIVE *ID; // [rsp+50h] [rbp-58h] BYREF

  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0 )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_4ad88e6fb77e346e2a9b40d22f18de49_Traceguids, a4);
    v10 = WPP_GLOBAL_Control;
  }
  AttributesOf = 0;
  if ( a4 )
  {
    v12 = a4 + 1;
    if ( *a4 != 92 )
      v12 = a4;
    if ( v12 && *v12 )
    {
      AttributesOf = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 3))(
                       *((_QWORD *)this + 3),
                       &GUID_000214e6_0000_0000_c000_000000000046,
                       &v15);
      if ( AttributesOf < 0 )
        goto LABEL_18;
      AttributesOf = (*(__int64 (__fastcall **)(__int64, ITEMIDLIST *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v15 + 40LL))(
                       v15,
                       *a5,
                       0LL,
                       &GUID_000214e6_0000_0000_c000_000000000046,
                       &v14);
      if ( AttributesOf >= 0 )
      {
        AttributesOf = (*(__int64 (__fastcall **)(__int64, HWND, struct IBindCtx *, const unsigned __int16 *, _QWORD, struct _ITEMIDLIST_RELATIVE **, unsigned int *))(*(_QWORD *)v14 + 24LL))(
                         v14,
                         a2,
                         a3,
                         v12,
                         0LL,
                         &ID,
                         a6);
        if ( AttributesOf >= 0 )
          AttributesOf = _ILCombineAndFree(*a5, (ITEMIDLIST *)ID, a5);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
LABEL_17:
      if ( AttributesOf >= 0 )
      {
LABEL_19:
        v10 = WPP_GLOBAL_Control;
        goto LABEL_20;
      }
LABEL_18:
      Pidl_Set((volatile __int64 *)a5, 0LL);
      goto LABEL_19;
    }
  }
  if ( a6 )
  {
    ID = (struct _ITEMIDLIST_RELATIVE *)ILFindLastID(*a5);
    AttributesOf = CNetFolder::GetAttributesOf((CNetFolder *)((char *)this + 48), 1, &ID, a6);
    goto LABEL_17;
  }
LABEL_20:
  if ( v10 != (CPublishedItemsService *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x20) != 0 )
    WPP_SF_d(*((_QWORD *)v10 + 2), 0xBu, (__int64)&WPP_4ad88e6fb77e346e2a9b40d22f18de49_Traceguids, AttributesOf);
  return (unsigned int)AttributesOf;
}
