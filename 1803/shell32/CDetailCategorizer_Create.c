/*
 * XREFs of CDetailCategorizer_Create @ 0x1801CFF44
 * Callers:
 *     ?GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801CBE00 (-GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??0CDetailCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@@Z @ 0x1801CA718 (--0CDetailCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@@Z.c)
 *     ?Initialize@CDetailCategorizer@@QEAAJXZ @ 0x1801CCA78 (-Initialize@CDetailCategorizer@@QEAAJXZ.c)
 */

__int64 __fastcall CDetailCategorizer_Create(struct _tagpropertykey *a1, __int64 a2, _QWORD *a3)
{
  int v6; // edi
  CDetailCategorizer *v7; // rax
  const struct _GUID *v8; // rdx
  HINSTANCE v9; // r9
  HDPA *v10; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CDetailCategorizer *)operator new((DirectUI *)0xC8, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
    v10 = (HDPA *)CDetailCategorizer::CDetailCategorizer(v7, v8, a1, v9);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v6 = CDetailCategorizer::Initialize(v10);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(HDPA *, __int64, _QWORD *))*v10)(v10, a2, a3);
    (*((void (__fastcall **)(HDPA *))*v10 + 2))(v10);
  }
  return (unsigned int)v6;
}
