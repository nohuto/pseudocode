/*
 * XREFs of ?_Init@AutoPlayTile@@AEAAJPEAUIAutoplayHandler@@PEBG@Z @ 0x180156100
 * Callers:
 *     ?CreateAndInit@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAUIAutoplayHandler@@PEBGW4tag_GROUPIDS@@PEAPEAV34@@Z @ 0x1801529E0 (-CreateAndInit@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAUIAutoplayHand.c)
 *     ?_OnDownloadComplete@AutoPlayTile@@AEAAJXZ @ 0x1801563F4 (-_OnDownloadComplete@AutoPlayTile@@AEAAJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180043BDC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?InitUI@AutoPlayTile@@QEAAJPEBG00@Z @ 0x1801536EC (-InitUI@AutoPlayTile@@QEAAJPEBG00@Z.c)
 */

__int64 __fastcall AutoPlayTile::_Init(AutoPlayTile *this, struct IAutoplayHandler *a2, const char *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  int inited; // ebx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-20h]
  LPVOID pv[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int16 *v15; // [rsp+78h] [rbp+38h] BYREF
  unsigned __int16 *v16; // [rsp+88h] [rbp+48h] BYREF

  inited = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, unsigned __int16 **))(*(_QWORD *)a2 + 64LL))(a2, &v16);
  if ( inited >= 0 )
  {
    if ( !v16 )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( *(_WORD *)&a3[2 * v9] );
      inited = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, a3, v9, v13, (char **)&v16);
    }
    if ( inited >= 0 )
    {
      inited = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, unsigned __int16 **))(*(_QWORD *)a2 + 40LL))(
                 a2,
                 &v15);
      if ( inited >= 0 )
      {
        if ( (*(int (__fastcall **)(struct IAutoplayHandler *, LPVOID *))(*(_QWORD *)a2 + 48LL))(a2, pv) >= 0
          || (inited = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, &word_1804A8493[1], 0LL, v13, (char **)pv),
              inited >= 0) )
        {
          inited = AutoPlayTile::InitUI(this, v16, v15, (const unsigned __int16 *)pv[0]);
          if ( inited >= 0 )
          {
            inited = DirectUI::Element::SetAccName(this, v15);
            if ( inited >= 0 )
              inited = DirectUI::Element::SetID(this, v15);
          }
        }
        CoTaskMemFree(pv[0]);
      }
      CoTaskMemFree(v15);
    }
  }
  CoTaskMemFree(v16);
  return (unsigned int)inited;
}
