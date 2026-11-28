/*
 * XREFs of ??_GCItemThumbnail@@AAEPAXI@Z @ 0x698CDE65
 * Callers:
 *     ?Release@CItemThumbnail@@UAGKXZ @ 0x698CDE40 (-Release@CItemThumbnail@@UAGKXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?_ReleaseItems@CItemThumbnail@@AAEXXZ @ 0x698CD59B (-_ReleaseItems@CItemThumbnail@@AAEXXZ.c)
 *     ?Release@CThumbnailLookupTable@@UAGKXZ @ 0x698CDCB0 (-Release@CThumbnailLookupTable@@UAGKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CItemThumbnail *__thiscall CItemThumbnail::`scalar deleting destructor'(CItemThumbnail *this, unsigned int a2)
{
  CThumbnailLookupTable *v3; // eax

  *(_DWORD *)this = &CItemThumbnail::`vftable';
  CItemThumbnail::_ReleaseItems(this);
  v3 = (CThumbnailLookupTable *)*((_DWORD *)this + 2);
  *((_DWORD *)this + 2) = 0;
  if ( v3 )
    CThumbnailLookupTable::Release(v3);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 13);
  operator delete(this, (const struct std::nothrow_t *)0x54);
  return this;
}
