/*
 * XREFs of ??1CGetCommandStateTask@@EEAA@XZ @ 0x1802C6964
 * Callers:
 *     ??_GCGetCommandStateTask@@EEAAPEAXI@Z @ 0x1802C69E0 (--_GCGetCommandStateTask@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x180084BB4 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CGetCommandStateTask::~CGetCommandStateTask(CGetCommandStateTask *this)
{
  HKEY v2; // rcx

  *(_QWORD *)this = &CGetCommandStateTask::`vftable';
  CoTaskMemFree(*((LPVOID *)this + 8));
  CoTaskMemFree(*((LPVOID *)this + 9));
  CoTaskMemFree(*((LPVOID *)this + 10));
  v2 = (HKEY)*((_QWORD *)this + 16);
  if ( v2 )
    RegCloseKey(v2);
  CoTaskMemFree(*((LPVOID *)this + 17));
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((__int64 *)this + 12);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((__int64 *)this + 11);
  *(_QWORD *)this = &CFrameWorkItem::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
}
