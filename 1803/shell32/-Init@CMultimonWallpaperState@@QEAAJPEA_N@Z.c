/*
 * XREFs of ?Init@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x1804431AC
 * Callers:
 *     ?s_CreateInstance@CMultimonWallpaperState@@SAJPEBGPEAPEAV1@PEA_N@Z @ 0x18044783C (-s_CreateInstance@CMultimonWallpaperState@@SAJPEBGPEAPEAV1@PEA_N@Z.c)
 * Callees:
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x180063D98 (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180064398 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     DPA_Create @ 0x180095240 (DPA_Create.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CTranscodedImage@@QEAA@H@Z @ 0x180441448 (--0CTranscodedImage@@QEAA@H@Z.c)
 *     ??_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z @ 0x1804417B0 (--_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     ?InitFromCache@CTranscodedImage@@QEAAJXZ @ 0x180443794 (-InitFromCache@CTranscodedImage@@QEAAJXZ.c)
 *     ?InsertPtr@?$CDPA_Base@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V?$CTContainer_PolicyUnOwned@VCMultimonWallpaperEntry@CMultimonWallpaperState@@@@@@QEAAJHPEAVCMultimonWallpaperEntry@CMultimonWallpaperState@@PEAH@Z @ 0x180443AD0 (-InsertPtr@-$CDPA_Base@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V-$CTContainer_PolicyUn.c)
 *     ?Reset@CMultimonWallpaperState@@QEAAXXZ @ 0x1804441EC (-Reset@CMultimonWallpaperState@@QEAAXXZ.c)
 */

__int64 __fastcall CMultimonWallpaperState::Init(CMultimonWallpaperState *this, bool *a2)
{
  int v2; // ebx
  bool *v3; // r15
  HDPA v5; // rax
  BOOL v6; // esi
  signed int refreshed; // edi
  signed int v8; // eax
  int v9; // r12d
  __int64 v10; // r15
  __int64 v11; // rbp
  CTranscodedImage *v12; // rax
  unsigned int v13; // r8d
  CTranscodedImage *v14; // rsi
  int v15; // r13d
  signed int inserted; // eax
  unsigned int v18; // [rsp+20h] [rbp-58h]
  unsigned int v20; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v21; // [rsp+34h] [rbp-44h] BYREF

  v2 = 0;
  v3 = a2;
  if ( a2 )
    *a2 = 0;
  CMultimonWallpaperState::Reset(this);
  *((_DWORD *)this + 81) = -1;
  if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"LastUpdated", &v21) >= 0 )
    *((_DWORD *)this + 81) = v21;
  v5 = g_pfn_DPA_Create(4);
  v18 = 0;
  *(_QWORD *)this = v5;
  v6 = v5 != 0LL;
  v20 = -1;
  refreshed = v5 == 0LL ? 0x80004005 : 0;
  if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"TranscodedImageCount", &v20) < 0
    || (v8 = v20, v20 > 0x100) )
  {
    v8 = 256;
  }
  v9 = 0;
  if ( v6 )
  {
    v10 = v8;
    v11 = 0LL;
    do
    {
      if ( v11 >= v10 )
        break;
      v12 = (CTranscodedImage *)operator new((DirectUI *)0x5E0, (const struct std::nothrow_t *)&std::nothrow);
      v14 = v12;
      if ( v12 )
      {
        CTranscodedImage::CTranscodedImage(v12, v9, v13);
        *((_DWORD *)v14 + 374) = -1;
        *((_QWORD *)v14 + 185) = 0LL;
      }
      else
      {
        v14 = 0LL;
      }
      if ( v14 )
      {
        v15 = CTranscodedImage::InitFromCache(v14);
        if ( v15 >= 0 )
        {
          inserted = CDPA_Base<CMultimonWallpaperState::CMultimonWallpaperEntry,CTContainer_PolicyUnOwned<CMultimonWallpaperState::CMultimonWallpaperEntry>>::InsertPtr(
                       this,
                       v18++,
                       v14);
          refreshed = inserted;
          *((_BYTE *)this + v11 + 48) = 1;
        }
        if ( refreshed < 0 || v15 < 0 )
          CMultimonWallpaperState::CMultimonWallpaperEntry::`scalar deleting destructor'(v14);
      }
      else
      {
        refreshed = -2147024882;
      }
      ++v9;
      ++v11;
    }
    while ( refreshed >= 0 );
    v3 = a2;
  }
  if ( refreshed >= 0 )
  {
    refreshed = CMultimonWallpaperState::RefreshDisplayConfig(this, v3);
    if ( refreshed >= 0 )
    {
      if ( *(_QWORD *)this )
        v2 = **(_DWORD **)this;
      if ( v2 < 1 )
        return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)refreshed;
}
