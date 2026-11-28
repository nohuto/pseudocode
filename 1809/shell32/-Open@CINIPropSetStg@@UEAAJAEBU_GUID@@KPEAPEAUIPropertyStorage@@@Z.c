/*
 * XREFs of ?Open@CINIPropSetStg@@UEAAJAEBU_GUID@@KPEAPEAUIPropertyStorage@@@Z @ 0x180380620
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CINIPropStg@@QEAA@PEAVCINIPropSetStg@@AEBU_GUID@@K@Z @ 0x18037FB28 (--0CINIPropStg@@QEAA@PEAVCINIPropSetStg@@AEBU_GUID@@K@Z.c)
 *     ?Initialize@CINIPropStg@@QEAAJPEAUICachedPrivateProfile@@PEAUHKEY__@@@Z @ 0x1803803B0 (-Initialize@CINIPropStg@@QEAAJPEAUICachedPrivateProfile@@PEAUHKEY__@@@Z.c)
 *     ?Release@CINIPropStg@@UEAAKXZ @ 0x1803809B0 (-Release@CINIPropStg@@UEAAKXZ.c)
 */

__int64 __fastcall CINIPropSetStg::Open(
        CINIPropSetStg *this,
        const struct _GUID *a2,
        int a3,
        struct IPropertyStorage **a4)
{
  CINIPropStg *v8; // rax
  CINIPropStg *v9; // rdi
  int v10; // ebx

  *a4 = 0LL;
  if ( *((_QWORD *)this + 5) )
  {
    v8 = (CINIPropStg *)operator new((DirectUI *)0xA0, (const struct std::nothrow_t *)&std::nothrow);
    if ( v8 )
      v9 = CINIPropStg::CINIPropStg(v8, (CINIPropSetStg *)((char *)this - 16), a2, a3);
    else
      v9 = 0LL;
    if ( v9 )
    {
      v10 = CINIPropStg::Initialize(v9, *((IUnknown **)this + 5), *((HKEY *)this + 3));
      if ( v10 >= 0 )
        v10 = QISearch(v9, &stru_180580DB8, &GUID_00000138_0000_0000_c000_000000000046, (void **)a4);
      CINIPropStg::Release(v9);
    }
    else
    {
      return (unsigned int)-2147287032;
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v10;
}
