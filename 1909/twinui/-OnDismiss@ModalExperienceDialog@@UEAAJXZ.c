/*
 * XREFs of ?OnDismiss@ModalExperienceDialog@@UEAAJXZ @ 0x1802CBFE0
 * Callers:
 *     <none>
 * Callees:
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x1802C99C0 (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 */

__int64 __fastcall ModalExperienceDialog::OnDismiss(ModalExperienceDialog *this)
{
  ModalExperienceDialog::DismissExperience((ModalExperienceDialog *)((char *)this - 104));
  return 0LL;
}
