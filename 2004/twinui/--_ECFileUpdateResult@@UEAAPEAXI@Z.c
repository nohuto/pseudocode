/*
 * XREFs of ??_ECFileUpdateResult@@UEAAPEAXI@Z @ 0x1802EEEA0
 * Callers:
 *     ??_ECFileUpdateResult@@WBA@EAAPEAXI@Z @ 0x1800D3720 (--_ECFileUpdateResult@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CThreadRefTaker@@UEAA@XZ @ 0x180059618 (--1CThreadRefTaker@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
CFileUpdateResult *__fastcall CFileUpdateResult::`vector deleting destructor'(CFileUpdateResult *this, char a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
  *((_DWORD *)this + 7) = -1073741823;
  CThreadRefTaker::~CThreadRefTaker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
