/*
 * XREFs of ??_GOpenWithOptionsServiceProvider@@UEAAPEAXI@Z @ 0x1800E0580
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=4
OpenWithOptionsServiceProvider *__fastcall OpenWithOptionsServiceProvider::`scalar deleting destructor'(
        OpenWithOptionsServiceProvider *this,
        char a2)
{
  void *v4; // rcx

  v4 = (void *)*((_QWORD *)this + 8);
  if ( v4 )
    CoTaskMemFree(v4);
  *((_DWORD *)this + 13) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 2);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
