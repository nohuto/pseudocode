/*
 * XREFs of ?Clone@CEnumerableObjectCollection@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015C518
 * Callers:
 *     ?Clone@CEnumerableObjectCollection@@UEAAJPEAPEAUIEnumObjects@@@Z @ 0x18015C5D0 (-Clone@CEnumerableObjectCollection@@UEAAJPEAPEAUIEnumObjects@@@Z.c)
 *     ?Clone@CEnumerableObjectCollection@@UEAAJPEAPEAUIEnumUnknown@@@Z @ 0x18015C5F0 (-Clone@CEnumerableObjectCollection@@UEAAJPEAPEAUIEnumUnknown@@@Z.c)
 * Callees:
 *     ??0CEnumerableObjectCollection@@IEAA@HI@Z @ 0x180095ED0 (--0CEnumerableObjectCollection@@IEAA@HI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?InitializeClone@CEnumerableObjectCollection@@IEAAJPEAV1@@Z @ 0x18015C760 (-InitializeClone@CEnumerableObjectCollection@@IEAAJPEAV1@@Z.c)
 */

__int64 __fastcall CEnumerableObjectCollection::Clone(
        CEnumerableObjectCollection *this,
        const struct _GUID *a2,
        void **a3)
{
  int v6; // edi
  CEnumerableObjectCollection *v7; // rax
  struct CEnumerableObjectCollection *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CEnumerableObjectCollection *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
    v8 = CEnumerableObjectCollection::CEnumerableObjectCollection(v7, *((_DWORD *)this + 7), *((_DWORD *)this + 8));
  else
    v8 = 0LL;
  if ( v8 )
  {
    v6 = CEnumerableObjectCollection::InitializeClone(this, v8);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(struct CEnumerableObjectCollection *, const struct _GUID *, void **))v8)(
             v8,
             a2,
             a3);
    (*(void (__fastcall **)(struct CEnumerableObjectCollection *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
