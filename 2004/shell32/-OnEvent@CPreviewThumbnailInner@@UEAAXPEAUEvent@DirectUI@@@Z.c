/*
 * XREFs of ?OnEvent@CPreviewThumbnailInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804090D0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180021614 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z @ 0x180029028 (-_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z.c)
 *     ?ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ @ 0x180029E3C (-ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ.c)
 */

void __fastcall CPreviewThumbnailInner::OnEvent(CPreviewThumbnailInner *this, struct DirectUI::Event *a2)
{
  __int64 (__fastcall *v4)(char *); // [rsp+38h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 4 )
  {
    v4 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::WindowDpiChanged;
    if ( operator==((_QWORD *)a2 + 1, &v4) )
    {
      CPreviewThumbnailInner::ComputeThumbnailSizes(this);
      CPreviewThumbnailInner::_UpdateItems(this, 0, 1);
      *((_BYTE *)a2 + 16) = 0;
    }
  }
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, a2);
}
