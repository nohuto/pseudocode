/*
 * XREFs of ?ShouldRevertScreenMode@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x18033A6DC
 * Callers:
 *     ?HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJECTION_RESULT@@@Z @ 0x180007D30 (-HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJE.c)
 * Callees:
 *     ?IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x180008630 (-IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ??1CAutoSRWSharedLock@@QEAA@XZ @ 0x18008D5F8 (--1CAutoSRWSharedLock@@QEAA@XZ.c)
 */

char __fastcall CProjectingAppList::ShouldRevertScreenMode(RTL_SRWLOCK *this, struct IImmersiveApplication *a2)
{
  bool IsProjectedView; // si
  char v4; // bl
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  IsProjectedView = CProjectingAppList::IsProjectedView(this, a2);
  v6 = this + 4;
  AcquireSRWLockShared(this + 4);
  if ( !LOBYTE(this[5].Ptr) || (v4 = 1, this[1].Ptr != (PVOID)1) || !IsProjectedView )
    v4 = 0;
  CAutoSRWSharedLock::~CAutoSRWSharedLock(&v6);
  return v4;
}
