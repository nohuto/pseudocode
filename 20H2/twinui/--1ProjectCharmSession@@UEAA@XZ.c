/*
 * XREFs of ??1ProjectCharmSession@@UEAA@XZ @ 0x180365160
 * Callers:
 *     ??_GProjectCharmSession@@UEAAPEAXI@Z @ 0x180365420 (--_GProjectCharmSession@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x180276680 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ??_G?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x180365230 (--_G-$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall ProjectCharmSession::~ProjectCharmSession(ProjectCharmSession *this)
{
  void *v2; // rcx
  unsigned __int64 v3; // rdi

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 25);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 24);
  v2 = (void *)*((_QWORD *)this + 18);
  if ( v2 )
  {
    v3 = 0LL;
    if ( *((_QWORD *)this + 19) )
    {
      do
        Microsoft::WRL::ComPtr<DeviceDisplayItem>::`scalar deleting destructor'(*((_QWORD *)this + 18) + 8 * v3++);
      while ( v3 < *((_QWORD *)this + 19) );
      v2 = (void *)*((_QWORD *)this + 18);
    }
    CTContainer_PolicyLocalMem::DestroyMem(v2);
    *((_QWORD *)this + 18) = 0LL;
  }
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 15);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  *((_DWORD *)this + 17) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 7);
}
