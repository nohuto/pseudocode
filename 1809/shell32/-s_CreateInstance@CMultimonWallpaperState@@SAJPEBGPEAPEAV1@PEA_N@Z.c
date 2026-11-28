/*
 * XREFs of ?s_CreateInstance@CMultimonWallpaperState@@SAJPEBGPEAPEAV1@PEA_N@Z @ 0x180083844
 * Callers:
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z @ 0x180083694 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Init@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x1800839B4 (-Init@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ??_GCMultimonWallpaperState@@QEAAPEAXI@Z @ 0x180085AB0 (--_GCMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     ?Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ @ 0x180085C54 (-Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CMultimonWallpaperState::s_CreateInstance(
        const unsigned __int16 *a1,
        struct CMultimonWallpaperState **a2,
        bool *a3)
{
  _QWORD *v5; // rax
  struct CMultimonWallpaperState *v6; // rbx
  signed int v7; // edi
  unsigned int v8; // edx

  if ( a3 )
    *a3 = 0;
  v5 = operator new(0x148uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = (struct CMultimonWallpaperState *)v5;
  if ( v5 )
  {
    *v5 = 0LL;
    v5[4] = 0LL;
    CMultimonWallpaperState::CMultimonSpanLayout::Reset((CMultimonWallpaperState::CMultimonSpanLayout *)(v5 + 1));
  }
  else
  {
    v6 = 0LL;
  }
  *a2 = v6;
  v7 = v6 == 0LL ? 0x80004005 : 0;
  if ( v6 )
  {
    v7 = CMultimonWallpaperState::Init(v6, a3);
    if ( v7 < 0 )
    {
      if ( *a2 )
        CMultimonWallpaperState::`scalar deleting destructor'(*a2, v8);
      *a2 = 0LL;
    }
  }
  return (unsigned int)v7;
}
