/*
 * XREFs of ?SetMaintainAspectRatio@CDCompAbstractThumbnail@@MEAAX_N@Z @ 0x180091E40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDCompAbstractThumbnail::SetMaintainAspectRatio(
        CDCompAbstractThumbnail *this,
        bool fMaintainAspectRatio)
{
  LOBYTE(this->_outerFrame.m_left.ptr_) = fMaintainAspectRatio;
}
