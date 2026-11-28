/*
 * XREFs of ?OnDismiss@ModalExperienceDialog@@UEAAJXZ @ 0x1802D9AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x1802D76B8 (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 */

__int64 __fastcall ModalExperienceDialog::OnDismiss(ModalExperienceDialog *this)
{
  ModalExperienceDialog::DismissExperience((ModalExperienceDialog *)((char *)this - 72));
  return 0LL;
}
