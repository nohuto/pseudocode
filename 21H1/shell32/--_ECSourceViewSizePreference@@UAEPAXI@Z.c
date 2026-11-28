/*
 * XREFs of ??_ECSourceViewSizePreference@@UAEPAXI@Z @ 0x69D02FA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWRLObjectWithGITSite@@IAE@XZ @ 0x699056FD (--1CWRLObjectWithGITSite@@IAE@XZ.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ @ 0x69924460 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIMarshal@@@WRL@Microsoft@@IAEKXZ @ 0x69956B20 (-InternalRelease@-$ComPtr@UIMarshal@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CSourceViewSizePreference *__thiscall CSourceViewSizePreference::`vector deleting destructor'(
        CSourceViewSizePreference *this,
        char a2)
{
  HANDLE ProcessHeap; // eax

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((LPVOID *)this + 16);
  *((_DWORD *)this + 13) = -1073741823;
  Microsoft::WRL::ComPtr<IMarshal>::InternalRelease((int *)this + 11);
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
  if ( (a2 & 1) != 0 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
