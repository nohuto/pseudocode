/*
 * XREFs of ?AddContentType@CAutoPlayUI@@UEAAXK@Z @ 0x18016B370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAutoPlayUI::AddContentType(CAutoPlayUI *this, unsigned int a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  __int64 v5; // rdi
  HWND v6; // rcx

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 24);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  v5 = *((_QWORD *)this + 2);
  if ( !WaitForSingleObject(*(HANDLE *)(v5 + 360), 0x1388u) )
  {
    v6 = *(HWND *)(v5 + 224);
    if ( v6 )
      PostMessageW(v6, 0x401u, 0LL, a2);
  }
  LeaveCriticalSection(v2);
}
