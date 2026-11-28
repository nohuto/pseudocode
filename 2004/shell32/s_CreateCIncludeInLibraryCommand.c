/*
 * XREFs of s_CreateCIncludeInLibraryCommand @ 0x1804EF784
 * Callers:
 *     ?_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ @ 0x1804EF3BC (-_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall s_CreateCIncludeInLibraryCommand(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // edi
  _QWORD *v5; // rax
  _QWORD *v6; // rbx

  v4 = 0;
  *a2 = 0LL;
  v5 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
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
  return v4;
}
