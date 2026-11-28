/*
 * XREFs of s_CreateCIncludeInLibraryCommand @ 0x1804C8D7C
 * Callers:
 *     ?_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ @ 0x1804C89DC (-_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall s_CreateCIncludeInLibraryCommand(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // edi
  _QWORD *v5; // rax
  _QWORD *v6; // rbx

  v2 = 0;
  *a2 = 0LL;
  v5 = operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    v5[1] = 0LL;
    *((_DWORD *)v5 + 6) = 1;
    *v5 = &CIncludeInLibraryCommand::`vftable'{for `CObjectWithSite'};
    v5[2] = &CIncludeInLibraryCommand::`vftable'{for `IExplorerCommand'};
    v5[4] = a1;
    if ( a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
    *a2 = v6;
  else
    return (unsigned int)-2147024882;
  return v2;
}
