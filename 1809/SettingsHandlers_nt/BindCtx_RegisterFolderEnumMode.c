/*
 * XREFs of BindCtx_RegisterFolderEnumMode @ 0x18020B2A4
 * Callers:
 *     SimpleToRealIDListWithContext @ 0x18020BEF4 (SimpleToRealIDListWithContext.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x18020AC20 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     ??0CDummyUnknown@@QEAA@W4FOLDER_ENUM_MODE@@@Z @ 0x18020B100 (--0CDummyUnknown@@QEAA@W4FOLDER_ENUM_MODE@@@Z.c)
 *     BindCtx_RegisterObjectParam @ 0x18020B334 (BindCtx_RegisterObjectParam.c)
 */

__int64 __fastcall BindCtx_RegisterFolderEnumMode(__int64 a1, __int64 a2, _QWORD *a3)
{
  CDummyUnknown *v5; // rax
  __int64 v6; // rdx
  CDummyUnknown *v7; // rdi
  unsigned int v8; // ebx

  *a3 = 0LL;
  v5 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v7 = CDummyUnknown::CDummyUnknown(v5, (enum FOLDER_ENUM_MODE)v6);
  else
    v7 = 0LL;
  v8 = v7 == 0LL ? 0x8007000E : 0;
  if ( v7 )
  {
    v8 = BindCtx_RegisterObjectParam(a1, v6, v7, a3);
    CDummyUnknown::Release(v7);
  }
  return v8;
}
