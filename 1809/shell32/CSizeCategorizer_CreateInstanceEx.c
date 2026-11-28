/*
 * XREFs of CSizeCategorizer_CreateInstanceEx @ 0x1802190CC
 * Callers:
 *     CDriveSizeCategorizer_CreateInstance @ 0x180218CE0 (CDriveSizeCategorizer_CreateInstance.c)
 *     CSizeCategorizer_CreateInstance @ 0x1802190B0 (CSizeCategorizer_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??0CBaseCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@PEAUHINSTANCE__@@I@Z @ 0x180212C1C (--0CBaseCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@PEAUHINSTANCE__@@I@Z.c)
 */

__int64 __fastcall CSizeCategorizer_CreateInstanceEx(struct _tagpropertykey *a1, int a2, __int64 a3, _QWORD *a4)
{
  unsigned int v8; // edi
  CBaseCategorizer *v9; // rax
  HINSTANCE v10; // r9
  CBaseCategorizer *v11; // rbx

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = (CBaseCategorizer *)operator new((DirectUI *)0xA0, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v9;
  if ( v9 )
  {
    CBaseCategorizer::CBaseCategorizer(v9, &CLSID_SizeCategorizer, a1, v10);
    *((_DWORD *)v11 + 38) = a2;
    *((_QWORD *)v11 + 1) = &CTypeListCategorizer::`vftable'{for `IShellExtInit'};
    *(_QWORD *)v11 = &CSizeCategorizer::`vftable'{for `IItemCategorizer'};
    *((_QWORD *)v11 + 2) = &CSizeCategorizer::`vftable'{for `IObjectWithPropertyKey'};
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    v8 = (**(__int64 (__fastcall ***)(CBaseCategorizer *, __int64, _QWORD *))v11)(v11, a3, a4);
    (*(void (__fastcall **)(CBaseCategorizer *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v8;
}
