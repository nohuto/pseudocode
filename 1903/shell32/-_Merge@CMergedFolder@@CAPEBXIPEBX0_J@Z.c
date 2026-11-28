/*
 * XREFs of ?_Merge@CMergedFolder@@CAPEBXIPEBX0_J@Z @ 0x180332230
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??_GCMergedFldrItem@@QEAAPEAXI@Z @ 0x18032BEC0 (--_GCMergedFldrItem@@QEAAPEAXI@Z.c)
 *     ?Init@CMergedFldrItem@@QEAAHPEAV1@@Z @ 0x18032E218 (-Init@CMergedFldrItem@@QEAAHPEAV1@@Z.c)
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z @ 0x180331A24 (-_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespa.c)
 *     ?_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x180332BA0 (-_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z.c)
 */

struct _ITEMID_CHILD **__fastcall CMergedFolder::_Merge(
        UINT uMsg,
        struct _ITEMID_CHILD **pvDest,
        const struct _ITEMID_CHILD **pvSrc,
        CMergedFolder *lParam)
{
  UINT v6; // ecx
  CMergedFldrItem *v7; // rax
  CMergedFldrItem *v8; // rbx
  unsigned __int16 v10; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v11; // [rsp+58h] [rbp+10h] BYREF
  LPVOID pv; // [rsp+68h] [rbp+20h] BYREF

  v6 = uMsg - 1;
  if ( v6 )
  {
    if ( v6 == 2 )
    {
      v7 = (CMergedFldrItem *)DirectUI::HAllocAndZero((DirectUI *)0x20);
      v8 = v7;
      if ( v7 && !(unsigned int)CMergedFldrItem::Init(v7, (struct CMergedFldrItem *)pvDest) )
      {
        CMergedFldrItem::`scalar deleting destructor'(v8);
        return 0LL;
      }
      return (struct _ITEMID_CHILD **)v8;
    }
  }
  else if ( (int)CMergedFolder::_GetSubPidl(
                   lParam,
                   pvSrc[2],
                   0,
                   &v11,
                   (struct WRAPPED_IDLIST *)&v10,
                   (struct _ITEMID_CHILD **)&pv,
                   0LL) >= 0 )
  {
    CMergedFolder::_WrapAddIDList(lParam, (const struct _ITEMID_CHILD *)pv, v11, v10, pvDest + 2);
    CoTaskMemFree(pv);
  }
  return pvDest;
}
