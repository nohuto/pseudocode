/*
 * XREFs of ??1?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@QEAA@XZ @ 0x180583BCC
 * Callers:
 *     _DesktopCopier::GenerateBaseDesktopIfNeeded_::_1_::dtor$3 @ 0x180139E68 (_DesktopCopier--GenerateBaseDesktopIfNeeded_--_1_--dtor$3.c)
 *     _DesktopData::CommitEscrowedIcons_::_1_::dtor$0 @ 0x180139E9E (_DesktopData--CommitEscrowedIcons_--_1_--dtor$0.c)
 *     _DesktopCopier::CopyLayout_::_1_::dtor$0 @ 0x180585D10 (_DesktopCopier--CopyLayout_--_1_--dtor$0.c)
 *     _DesktopCopier::ReLink_::_1_::dtor$0 @ 0x180585F42 (_DesktopCopier--ReLink_--_1_--dtor$0.c)
 * Callees:
 *     ??_V@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111AD4 (--_V@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180111B04 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

void __fastcall wistd::unique_ptr<IconGridItemWorker [0],wistd::default_delete<IconGridItemWorker [0]>>::~unique_ptr<IconGridItemWorker [0],wistd::default_delete<IconGridItemWorker [0]>>(
        char **a1)
{
  char *v1; // rax
  char *v2; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = v1 - 8;
    `eh vector destructor iterator'(
      v1,
      56LL,
      *((_QWORD *)v1 - 1),
      (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
    operator delete[](v2, (const struct std::nothrow_t *)(56LL * *(_QWORD *)v2 + 8));
  }
}
