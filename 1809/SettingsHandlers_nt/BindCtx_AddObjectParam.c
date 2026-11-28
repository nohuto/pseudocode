/*
 * XREFs of BindCtx_AddObjectParam @ 0x18020B200
 * Callers:
 *     BindCtx_RegisterObjectParam @ 0x18020B334 (BindCtx_RegisterObjectParam.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x18020AC20 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     ??0CDummyUnknown@@QEAA@XZ @ 0x18020B180 (--0CDummyUnknown@@QEAA@XZ.c)
 */

__int64 __fastcall BindCtx_AddObjectParam(__int64 a1, __int64 a2, CDummyUnknown *a3)
{
  CDummyUnknown *v3; // rbx
  CDummyUnknown *v4; // rsi
  CDummyUnknown *v6; // rax
  unsigned int v7; // edi

  v3 = 0LL;
  v4 = a3;
  if ( a3 )
  {
LABEL_6:
    v7 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, CDummyUnknown *))(*(_QWORD *)a1 + 72LL))(
           a1,
           L"Folder Enum Mode",
           v4);
    if ( v3 )
      CDummyUnknown::Release(v3);
    return v7;
  }
  v6 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v3 = CDummyUnknown::CDummyUnknown(v6);
  v7 = v3 == 0LL ? 0x8007000E : 0;
  if ( v3 )
  {
    v4 = v3;
    goto LABEL_6;
  }
  return v7;
}
