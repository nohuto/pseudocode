/*
 * XREFs of ?_Init@AutoPlayTile@@AEAAJPEAUIAutoplayHandler@@PEBG@Z @ 0x1801BD1CC
 * Callers:
 *     ?CreateAndInit@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAUIAutoplayHandler@@PEBGW4tag_GROUPIDS@@PEAPEAV34@@Z @ 0x1801BA040 (-CreateAndInit@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAUIAutoplayHand.c)
 *     ?_OnDownloadComplete@AutoPlayTile@@AEAAJXZ @ 0x1801BD460 (-_OnDownloadComplete@AutoPlayTile@@AEAAJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2870 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?InitUI@AutoPlayTile@@QEAAJPEBG00@Z @ 0x1801BAC38 (-InitUI@AutoPlayTile@@QEAAJPEBG00@Z.c)
 */

__int64 __fastcall AutoPlayTile::_Init(AutoPlayTile *this, IAutoplayHandler *pHandler, const wchar_t *pszDefaultIcon)
{
  unsigned int v6; // edx
  void *v7; // rcx
  int inited; // ebx
  unsigned __int64 v9; // r9
  unsigned int v10; // edx
  void *v11; // rcx
  unsigned __int64 v13; // [rsp+20h] [rbp-20h]
  wchar_t *pszProvider[2]; // [rsp+30h] [rbp-10h] BYREF
  wchar_t *pszAction; // [rsp+78h] [rbp+38h] BYREF
  wchar_t *pszIconLocation; // [rsp+88h] [rbp+48h] BYREF

  inited = pHandler->GetIconLocation(pHandler, &pszIconLocation);
  if ( inited >= 0 )
  {
    if ( !pszIconLocation )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( pszDefaultIcon[v9] );
      inited = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, pszDefaultIcon, v9, v13, &pszIconLocation);
    }
    if ( inited >= 0 )
    {
      inited = pHandler->GetAction(pHandler, &pszAction);
      if ( inited >= 0 )
      {
        if ( pHandler->GetProvider(pHandler, pszProvider) >= 0
          || (inited = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, pszStatus, 0LL, v13, pszProvider), inited >= 0) )
        {
          inited = AutoPlayTile::InitUI(this, pszIconLocation, pszAction, pszProvider[0]);
          if ( inited >= 0 )
          {
            inited = DirectUI::Element::SetAccName(this, pszAction);
            if ( inited >= 0 )
              inited = DirectUI::Element::SetID(this, pszAction);
          }
        }
        CoTaskMemFree(pszProvider[0]);
      }
      CoTaskMemFree(pszAction);
    }
  }
  CoTaskMemFree(pszIconLocation);
  return (unsigned int)inited;
}
