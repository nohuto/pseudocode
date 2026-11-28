/*
 * XREFs of ?_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z @ 0x180332614
 * Callers:
 *     ?_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x1803323A0 (-_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z.c)
 *     ?_WrapRemoveIDListAbs@CMergedFolder@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAU2@@Z @ 0x1803326E0 (-_WrapRemoveIDListAbs@CMergedFolder@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAU2@@Z.c)
 * Callees:
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z @ 0x180331224 (-_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespa.c)
 *     ?_IsWrap@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@@Z @ 0x1803319F8 (-_IsWrap@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x1803323A0 (-_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z.c)
 */

__int64 __fastcall CMergedFolder::_WrapRemoveIDList(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        int a3,
        struct _ITEMID_CHILD **a4)
{
  int IsWrap; // ebx
  unsigned int v9; // edi
  unsigned int v11; // [rsp+40h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-20h] BYREF
  __int16 v13; // [rsp+88h] [rbp+20h] BYREF

  *a4 = 0LL;
  IsWrap = CMergedFolder::_IsWrap(a2);
  if ( IsWrap >= 0 )
  {
    v9 = 0;
    do
    {
      if ( (int)CMergedFolder::_GetSubPidl(
                  this,
                  a2,
                  v9,
                  &v11,
                  (struct WRAPPED_IDLIST *)&v13,
                  (struct _ITEMID_CHILD **)&pv,
                  0LL) < 0 )
        break;
      if ( v11 != a3 )
        IsWrap = CMergedFolder::_WrapAddIDList(this, (const struct _ITEMID_CHILD *)pv, v11, v13, a4);
      CoTaskMemFree(pv);
      ++v9;
    }
    while ( IsWrap >= 0 );
  }
  return (unsigned int)IsWrap;
}
