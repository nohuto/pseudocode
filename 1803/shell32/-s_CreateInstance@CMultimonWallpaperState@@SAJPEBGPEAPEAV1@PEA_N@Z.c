/*
 * XREFs of ?s_CreateInstance@CMultimonWallpaperState@@SAJPEBGPEAPEAV1@PEA_N@Z @ 0x18044783C
 * Callers:
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x180048880 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z @ 0x180443844 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ @ 0x1800645D4 (-Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCMultimonWallpaperState@@QEAAPEAXI@Z @ 0x1804417D0 (--_GCMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     ?Init@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x1804431AC (-Init@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 */

__int64 __fastcall CMultimonWallpaperState::s_CreateInstance(
        const unsigned __int16 *a1,
        struct CMultimonWallpaperState **a2,
        bool *a3)
{
  _QWORD *v5; // rax
  struct CMultimonWallpaperState *v6; // rbx
  signed int v7; // edi

  if ( a3 )
    *a3 = 0;
  v5 = operator new((DirectUI *)0x148, (const struct std::nothrow_t *)&std::nothrow);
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
        CMultimonWallpaperState::`scalar deleting destructor'(*a2);
      *a2 = 0LL;
    }
  }
  return (unsigned int)v7;
}
