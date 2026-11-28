/*
 * XREFs of ?AssignMessage@StoredCallContextInfo@details@wil@@AEAAXPEBG@Z @ 0x180069D2C
 * Callers:
 *     ??0RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ @ 0x180068200 (--0RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::StoredCallContextInfo::AssignMessage(
        wil::details::StoredCallContextInfo *this,
        const unsigned __int16 *a2)
{
  HANDLE ProcessHeap; // rax
  void *v4; // rax

  ProcessHeap = GetProcessHeap();
  v4 = HeapAlloc(ProcessHeap, 0, 0x32uLL);
  *((_QWORD *)this + 2) = v4;
  if ( v4 )
  {
    *((_BYTE *)this + 24) = 1;
    memcpy_s(v4, 0x32uLL, L"Adding listeners for NLA", 0x32uLL);
  }
}
