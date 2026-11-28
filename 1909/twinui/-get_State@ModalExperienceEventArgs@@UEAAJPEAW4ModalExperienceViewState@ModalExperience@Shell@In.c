/*
 * XREFs of ?get_State@ModalExperienceEventArgs@@UEAAJPEAW4ModalExperienceViewState@ModalExperience@Shell@Internal@Windows@@@Z @ 0x1800946A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ModalExperienceEventArgs::get_State(
        ModalExperienceEventArgs *this,
        enum Windows::Internal::Shell::ModalExperience::ModalExperienceViewState *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 20);
  return 0LL;
}
