/*
 * XREFs of SHELL32_CDrives_CreateSFVCB @ 0x18027A680
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CDrivesViewCallback@@QEAA@PEAUIDriveFolderViewCallbackProvider@@@Z @ 0x180432B44 (--0CDrivesViewCallback@@QEAA@PEAUIDriveFolderViewCallbackProvider@@@Z.c)
 */

__int64 __fastcall SHELL32_CDrives_CreateSFVCB(struct IDriveFolderViewCallbackProvider *a1, CDrivesViewCallback **a2)
{
  CDrivesViewCallback *v4; // rcx
  CDrivesViewCallback *v5; // rax

  v4 = (CDrivesViewCallback *)operator new((DirectUI *)0x78, (const struct std::nothrow_t *)&std::nothrow);
  v5 = 0LL;
  if ( v4 )
    v5 = CDrivesViewCallback::CDrivesViewCallback(v4, a1);
  *a2 = v5;
  return v5 == 0LL ? 0x8007000E : 0;
}
