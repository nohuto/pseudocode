/*
 * XREFs of ??_ECallingAppHandler@@UEAAPEAXI@Z @ 0x1802436E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

CallingAppHandler *__fastcall CallingAppHandler::`vector deleting destructor'(CallingAppHandler *this, char a2)
{
  void *v4; // rcx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
  v4 = (void *)*((_QWORD *)this + 4);
  if ( v4 )
    CoTaskMemFree(v4);
  *((_DWORD *)this + 7) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
