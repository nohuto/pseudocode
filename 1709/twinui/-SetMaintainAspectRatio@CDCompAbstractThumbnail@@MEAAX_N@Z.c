/*
 * XREFs of ?SetMaintainAspectRatio@CDCompAbstractThumbnail@@MEAAX_N@Z @ 0x1800B7000
 * Callers:
 *     ?RuntimeClassInitialize@CSwitchItemElement@@QEAAJAEBUSwitchItemElementInitializeArgs@1@@Z @ 0x1800C435C (-RuntimeClassInitialize@CSwitchItemElement@@QEAAJAEBUSwitchItemElementInitializeArgs@1@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDCompAbstractThumbnail::SetMaintainAspectRatio(
        CDCompAbstractThumbnail *this,
        bool fMaintainAspectRatio)
{
  LOBYTE(this->_outerFrame.m_left.ptr_) = fMaintainAspectRatio;
}
