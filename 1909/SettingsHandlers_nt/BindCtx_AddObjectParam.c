/*
 * XREFs of BindCtx_AddObjectParam @ 0x1801DE920
 * Callers:
 *     BindCtx_RegisterObjectParam @ 0x1801DEA18 (BindCtx_RegisterObjectParam.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D894 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x1801DE340 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     ??0CDummyUnknown@@QEAA@XZ @ 0x1801DE8A0 (--0CDummyUnknown@@QEAA@XZ.c)
 */

__int64 __fastcall BindCtx_AddObjectParam(__int64 a1, __int64 a2, CDummyUnknown *a3)
{
  CDummyUnknown *v3; // rbx
  CDummyUnknown *v5; // rax
  unsigned int v6; // edi

  v3 = 0LL;
  if ( !a3 )
  {
    v5 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v5 )
      v3 = CDummyUnknown::CDummyUnknown(v5);
    if ( !v3 )
      return (unsigned int)-2147024882;
    a3 = v3;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, CDummyUnknown *))(*(_QWORD *)a1 + 72LL))(
         a1,
         L"Folder Enum Mode",
         a3);
  if ( v3 )
    CDummyUnknown::Release(v3);
  return v6;
}
