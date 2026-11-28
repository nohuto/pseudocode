/*
 * XREFs of ??1?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QEAA@XZ @ 0x18042A240
 * Callers:
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x1800427EC (-RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     _DesktopData::ResolveIconsAgainstCurrentDesktop_::_1_::dtor$1 @ 0x180139EC2 (_DesktopData--ResolveIconsAgainstCurrentDesktop_--_1_--dtor$1.c)
 *     _DesktopDictionary::WriteIconNameTable_::_1_::dtor$0 @ 0x180139F76 (_DesktopDictionary--WriteIconNameTable_--_1_--dtor$0.c)
 *     _IconLayoutEngine::RefreshDataModel_::_1_::dtor$2 @ 0x18013B1B3 (_IconLayoutEngine--RefreshDataModel_--_1_--dtor$2.c)
 *     _DesktopData::ResolveIconsAgainstCurrentDesktop_::_1_::dtor$0 @ 0x18013B996 (_DesktopData--ResolveIconsAgainstCurrentDesktop_--_1_--dtor$0.c)
 *     _IconLayoutEngine::UpdateView_::_1_::dtor$0 @ 0x18013C3EB (_IconLayoutEngine--UpdateView_--_1_--dtor$0.c)
 *     _DesktopData::CopyFromLinkTargetAndUnlink_::_1_::dtor$0 @ 0x180583D6A (_DesktopData--CopyFromLinkTargetAndUnlink_--_1_--dtor$0.c)
 *     _DesktopData::LinkTo_::_1_::dtor$3 @ 0x1805842A8 (_DesktopData--LinkTo_--_1_--dtor$3.c)
 * Callees:
 *     ??_V@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111AD4 (--_V@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180111B04 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

void __fastcall wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::~unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>(
        char **a1)
{
  char *v1; // rax
  char *v2; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = v1 - 8;
    `eh vector destructor iterator'(v1, 32LL, *((_QWORD *)v1 - 1), (void (*)(void *))IconGridItem::~IconGridItem);
    operator delete[](v2, (const struct std::nothrow_t *)(32LL * *(_QWORD *)v2 + 8));
  }
}
