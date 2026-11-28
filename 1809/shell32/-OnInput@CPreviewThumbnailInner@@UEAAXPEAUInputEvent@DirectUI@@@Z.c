/*
 * XREFs of ?OnInput@CPreviewThumbnailInner@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1803E6840
 * Callers:
 *     <none>
 * Callees:
 *     ?_InvokeDefaultVerb@CPreviewThumbnailInner@@AEAAJXZ @ 0x1803E700C (-_InvokeDefaultVerb@CPreviewThumbnailInner@@AEAAJXZ.c)
 *     ?_LaunchContextMenu@CPreviewThumbnailInner@@AEAAJPEBUMouseEvent@DirectUI@@@Z @ 0x1803E70AC (-_LaunchContextMenu@CPreviewThumbnailInner@@AEAAJPEBUMouseEvent@DirectUI@@@Z.c)
 */

void __fastcall CPreviewThumbnailInner::OnInput(CPreviewThumbnailInner *this, struct DirectUI::InputEvent *a2)
{
  int v4; // eax

  if ( !*(_QWORD *)((char *)a2 + 12) )
  {
    if ( *((_DWORD *)a2 + 5) == 2 )
    {
      if ( *((_BYTE *)a2 + 40) == 2 )
      {
        v4 = CPreviewThumbnailInner::_LaunchContextMenu(this, a2);
LABEL_9:
        *((_BYTE *)a2 + 8) = v4 >= 0;
      }
    }
    else if ( *((_DWORD *)a2 + 5) == 1 && *((_BYTE *)a2 + 40) == 1 && *((_DWORD *)a2 + 12) == 1 )
    {
      v4 = CPreviewThumbnailInner::_InvokeDefaultVerb(this);
      goto LABEL_9;
    }
  }
  DirectUI::Element::OnInput(this, a2);
}
