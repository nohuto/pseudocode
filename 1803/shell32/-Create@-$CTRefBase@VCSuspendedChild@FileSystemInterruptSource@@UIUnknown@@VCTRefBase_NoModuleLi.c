/*
 * XREFs of ?Create@?$CTRefBase@VCSuspendedChild@FileSystemInterruptSource@@UIUnknown@@VCTRefBase_NoModuleLifetimePolicy@@@@SAJPEAPEAVCSuspendedChild@FileSystemInterruptSource@@@Z @ 0x1800D743C
 * Callers:
 *     ?Create@CSuspendedChild@FileSystemInterruptSource@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@_NPEAPEAV12@@Z @ 0x1800D7368 (-Create@CSuspendedChild@FileSystemInterruptSource@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@_NPEAPEAV12@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTRefBase<FileSystemInterruptSource::CSuspendedChild,IUnknown,CTRefBase_NoModuleLifetimePolicy>::Create(
        _QWORD *a1)
{
  unsigned int v2; // edi
  _DWORD *v3; // rax
  _DWORD *v4; // rbx
  __int64 v5; // rax

  *a1 = 0LL;
  v2 = -2147024882;
  v3 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( v3 )
  {
    memset_0(v3, 0, 0x28uLL);
    v4[2] = 0;
    v4[4] = 0;
    *(_QWORD *)v4 = &FileSystemInterruptSource::CSuspendedChild::`vftable';
    *((_QWORD *)v4 + 3) = 0LL;
    *((_BYTE *)v4 + 32) = 0;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    v5 = *(_QWORD *)v4;
    *a1 = v4;
    (*(void (__fastcall **)(_DWORD *))(v5 + 8))(v4);
    return 0;
  }
  return v2;
}
