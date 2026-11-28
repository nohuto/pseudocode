/*
 * XREFs of ??1CGetCommandStateTask@@EAE@XZ @ 0x69B60CDD
 * Callers:
 *     ??_ECGetCommandStateTask@@EAEPAXI@Z @ 0x69B60D80 (--_ECGetCommandStateTask@@EAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x698E08D6 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CGetCommandStateTask::~CGetCommandStateTask(CGetCommandStateTask *this)
{
  void *v2; // [esp-4h] [ebp-18h]

  v2 = (void *)*((_DWORD *)this + 10);
  *(_DWORD *)this = &CGetCommandStateTask::`vftable';
  CoTaskMemFree(v2);
  CoTaskMemFree(*((LPVOID *)this + 11));
  CoTaskMemFree(*((LPVOID *)this + 12));
  if ( *((_DWORD *)this + 20) )
    RegCloseKey(*((HKEY *)this + 20));
  CoTaskMemFree(*((LPVOID *)this + 21));
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)this + 14);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)this + 13);
  *(_DWORD *)this = &CFrameWorkItem::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
}
