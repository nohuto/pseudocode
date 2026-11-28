/*
 * XREFs of ??_GCRunningShareUI@@UEAAPEAXI@Z @ 0x180361630
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1ErrorToastInfo@@QEAA@XZ @ 0x1803615C4 (--1ErrorToastInfo@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
CRunningShareUI *__fastcall CRunningShareUI::`scalar deleting destructor'(CRunningShareUI *this, char a2)
{
  ErrorToastInfo::~ErrorToastInfo((CRunningShareUI *)((char *)this + 176));
  ErrorToastInfo::~ErrorToastInfo((CRunningShareUI *)((char *)this + 56));
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
