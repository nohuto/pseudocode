/*
 * XREFs of ?Release@?$CRefCountedObject@VCSoftLandingNotification@SoftLanding@UI@Internal@Windows@@@@UEAAKXZ @ 0x1803DA680
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@QEAA@XZ @ 0x1803D8B00 (--1CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@QEAA@XZ.c)
 */

__int64 __fastcall CRefCountedObject<Windows::Internal::UI::SoftLanding::CSoftLandingNotification>::Release(
        CRefCountedObject<Windows::Internal::UI::SoftLanding::CSoftLandingNotification> *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)&this->_cRef);
  if ( !v2 && this )
  {
    Windows::Internal::UI::SoftLanding::CSoftLandingNotification::~CSoftLandingNotification(&this->Windows::Internal::UI::SoftLanding::CSoftLandingNotification);
    operator delete(this);
  }
  return v2;
}
