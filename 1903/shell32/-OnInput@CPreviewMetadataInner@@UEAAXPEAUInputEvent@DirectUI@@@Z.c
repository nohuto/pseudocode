/*
 * XREFs of ?OnInput@CPreviewMetadataInner@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1803E8110
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelEdits@CPreviewMetadataInner@@IEAAXXZ @ 0x1803E9068 (-_CancelEdits@CPreviewMetadataInner@@IEAAXXZ.c)
 *     ?_Persist@CPreviewMetadataInner@@IEAAXXZ @ 0x1803EA4B4 (-_Persist@CPreviewMetadataInner@@IEAAXXZ.c)
 */

void __fastcall CPreviewMetadataInner::OnInput(CPreviewMetadataInner *this, struct DirectUI::InputEvent *a2)
{
  int v4; // eax

  if ( *((_DWORD *)a2 + 4) == 1 )
  {
    v4 = *((_DWORD *)a2 + 5);
    if ( !v4 )
    {
      if ( *((_WORD *)a2 + 16) != 27 || *((_QWORD *)this + 32) )
        goto LABEL_9;
      CPreviewMetadataInner::_CancelEdits(this);
      v4 = *((_DWORD *)a2 + 5);
      *((_BYTE *)a2 + 8) = 1;
    }
    if ( v4 == 1 && *((_WORD *)a2 + 16) == 13 )
    {
      CPreviewMetadataInner::_Persist(this);
      *((_BYTE *)a2 + 8) = 1;
    }
  }
LABEL_9:
  DirectUI::Element::OnInput(this, a2);
}
