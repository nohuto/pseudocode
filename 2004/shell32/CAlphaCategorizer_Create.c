/*
 * XREFs of CAlphaCategorizer_Create @ 0x180242DB4
 * Callers:
 *     ?GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18023E94C (-GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CAlphabeticalCategorizer_CreateInstance @ 0x180242E90 (CAlphabeticalCategorizer_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??0CDetailCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@@Z @ 0x18023CD7C (--0CDetailCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@@Z.c)
 *     ?Initialize@CDetailCategorizer@@QEAAJXZ @ 0x18023F754 (-Initialize@CDetailCategorizer@@QEAAJXZ.c)
 */

__int64 __fastcall CAlphaCategorizer_Create(struct _tagpropertykey *a1, __int64 a2, _QWORD *a3)
{
  int v6; // edi
  CDetailCategorizer *v7; // rax
  const struct _GUID *v8; // rdx
  HINSTANCE v9; // r9
  CDetailCategorizer *v10; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CDetailCategorizer *)operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v7;
  if ( v7 )
  {
    CDetailCategorizer::CDetailCategorizer(v7, v8, a1, v9);
    *((_QWORD *)v10 + 1) = &CTypeListCategorizer::`vftable'{for `IShellExtInit'};
    *(_QWORD *)v10 = &CAlphaCategorizer::`vftable'{for `IItemCategorizer'};
    *((_QWORD *)v10 + 2) = &CSizeCategorizer::`vftable'{for `IObjectWithPropertyKey'};
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v6 = CDetailCategorizer::Initialize((HDPA *)v10);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(CDetailCategorizer *, __int64, _QWORD *))v10)(v10, a2, a3);
    (*(void (__fastcall **)(CDetailCategorizer *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v6;
}
