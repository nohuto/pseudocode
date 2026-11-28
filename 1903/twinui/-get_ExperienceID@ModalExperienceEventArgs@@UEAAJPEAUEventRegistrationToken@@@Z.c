/*
 * XREFs of ?get_ExperienceID@ModalExperienceEventArgs@@UEAAJPEAUEventRegistrationToken@@@Z @ 0x1800925A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ModalExperienceEventArgs::get_ExperienceID(
        ModalExperienceEventArgs *this,
        EventRegistrationToken *pToken)
{
  pToken->value = (__int64)this->m_experienceToken;
  return 0LL;
}
