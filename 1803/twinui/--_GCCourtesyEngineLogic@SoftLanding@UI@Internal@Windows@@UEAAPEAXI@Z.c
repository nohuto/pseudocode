/*
 * XREFs of ??_GCCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAAPEAXI@Z @ 0x180358760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::`scalar deleting destructor'(
        void **this,
        char a2)
{
  *this = &Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::`vftable';
  operator delete(this[7]);
  this[7] = 0LL;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
