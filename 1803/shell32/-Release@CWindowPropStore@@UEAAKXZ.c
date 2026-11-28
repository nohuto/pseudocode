/*
 * XREFs of ?Release@CWindowPropStore@@UEAAKXZ @ 0x18004E8B0
 * Callers:
 *     SetWindowRelaunchProperties @ 0x180098CC0 (SetWindowRelaunchProperties.c)
 *     ?InitRunDlg2@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1800D6900 (-InitRunDlg2@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?Release@CWindowPropStore@@W7EAAKXZ @ 0x1800F0240 (-Release@CWindowPropStore@@W7EAAKXZ.c)
 *     _lambda_9ef86feaf5e20a3725b779d79d02ea39_::operator() @ 0x18041D9A8 (_lambda_9ef86feaf5e20a3725b779d79d02ea39_--operator().c)
 * Callees:
 *     DSA_Destroy @ 0x180094640 (DSA_Destroy.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CWindowPropStore::Release(CWindowPropStore *this)
{
  unsigned __int32 v2; // ebx
  struct _DSA *v3; // rcx
  __int64 v4; // rcx
  HANDLE ProcessHeap; // rax

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CWindowPropStore::`vftable'{for `IPropertyStore'};
    *((_QWORD *)this + 1) = &CWindowPropStore::`vftable'{for `IObjectWithWindow'};
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
    v3 = (struct _DSA *)*((_QWORD *)this + 6);
    if ( v3 )
    {
      DSA_Destroy(v3);
      *((_QWORD *)this + 6) = 0LL;
    }
    v4 = *((_QWORD *)this + 5);
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return v2;
}
