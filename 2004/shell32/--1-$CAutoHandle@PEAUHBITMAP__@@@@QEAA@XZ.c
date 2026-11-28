/*
 * XREFs of ??1?$CAutoHandle@PEAUHBITMAP__@@@@QEAA@XZ @ 0x180231FB8
 * Callers:
 *     _COpenWithMenu::InitMenuPopup_::_1_::dtor$1 @ 0x1803B0274 (_COpenWithMenu--InitMenuPopup_--_1_--dtor$1.c)
 *     _COpenWithMenu::InitMenuPopup_::_1_::dtor$2 @ 0x1803B0280 (_COpenWithMenu--InitMenuPopup_--_1_--dtor$2.c)
 *     _CPropertyThumbnailHandler::Extract_::_1_::dtor$3 @ 0x1803FE6D7 (_CPropertyThumbnailHandler--Extract_--_1_--dtor$3.c)
 *     _CPropertyThumbnailHandler::Extract_::_1_::dtor$4 @ 0x1803FE6E3 (_CPropertyThumbnailHandler--Extract_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

int __fastcall CAutoHandle<HBITMAP__ *>::~CAutoHandle<HBITMAP__ *>(void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = DeleteObject(v1);
  return (int)v1;
}
