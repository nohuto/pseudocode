/*
 * XREFs of ?CreateInstance@CIDLDataObj@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@AEBU_GUID@@PEAPEAX@Z @ 0x180012370
 * Callers:
 *     SHCreateDataObject @ 0x1800122E0 (SHCreateDataObject.c)
 * Callees:
 *     ??0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x180012430 (--0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CIDLDataObj::CreateInstance(
        const struct _ITEMIDLIST_ABSOLUTE *Src,
        unsigned int a2,
        const struct _ITEMIDLIST_RELATIVE *const *a3,
        struct IDataObject *a4,
        const struct _GUID *a5,
        void **a6)
{
  struct IDataObject *v10; // rax
  CIDLDataObj *v11; // rbx
  unsigned int v12; // edi

  *a6 = 0LL;
  v10 = (struct IDataObject *)operator new(0x828uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 )
    v11 = CIDLDataObj::CIDLDataObj(v10, Src, a2, a3, a4);
  else
    v11 = 0LL;
  if ( v11 )
  {
    v12 = (**(__int64 (__fastcall ***)(CIDLDataObj *, const struct _GUID *, void **))v11)(v11, a5, a6);
    (*(void (__fastcall **)(CIDLDataObj *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v12;
}
