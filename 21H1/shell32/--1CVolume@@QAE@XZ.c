/*
 * XREFs of ??1CVolume@@QAE@XZ @ 0x69976D06
 * Callers:
 *     ?Release@CVolume@@QAEKXZ @ 0x6996DFD3 (-Release@CVolume@@QAEKXZ.c)
 *     ??_GCVolume@@QAEPAXI@Z @ 0x69972077 (--_GCVolume@@QAEPAXI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CVolume::~CVolume(CVolume *this)
{
  int v2; // eax

  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  LocalFree(*((HLOCAL *)this + 24));
  LocalFree(*((HLOCAL *)this + 1));
  LocalFree(*((HLOCAL *)this + 25));
  LocalFree(*((HLOCAL *)this + 28));
  LocalFree(*((HLOCAL *)this + 29));
  LocalFree(*((HLOCAL *)this + 30));
  LocalFree(*((HLOCAL *)this + 31));
  LocalFree(*((HLOCAL *)this + 32));
  LocalFree(*((HLOCAL *)this + 26));
  LocalFree(*((HLOCAL *)this + 40));
  v2 = Global_WindowsStorage_Untyped_MountPoint();
  --*(_DWORD *)(v2 + 904);
}
