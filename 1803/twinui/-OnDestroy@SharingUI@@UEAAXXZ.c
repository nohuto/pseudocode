/*
 * XREFs of ?OnDestroy@SharingUI@@UEAAXXZ @ 0x1803297F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CleanupExtensionsAndDataFormats@SharingUI@@AEAAXXZ @ 0x18032A85C (-_CleanupExtensionsAndDataFormats@SharingUI@@AEAAXXZ.c)
 */

void __fastcall SharingUI::OnDestroy(SharingUI *this)
{
  SharingUI::_CleanupExtensionsAndDataFormats(this);
  FlowUIBase::OnDestroy(this);
}
