/*
 * XREFs of ?Cancel@CPickerController@@UEAAJXZ @ 0x180335840
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?EnsureConsistentNavigationEventState@CTouchViewPerfTrackCallback@@QEAAXXZ @ 0x180335D58 (-EnsureConsistentNavigationEventState@CTouchViewPerfTrackCallback@@QEAAXXZ.c)
 */

__int64 __fastcall CPickerController::Cancel(CPickerController *this)
{
  unsigned __int64 *p_ullNavigateStartTime; // rbx
  IPackageDebugSettings *ptr; // rcx
  unsigned __int64 v3; // rcx
  void (*v4)(void); // rax
  unsigned __int64 v5; // rcx

  p_ullNavigateStartTime = &this[-1]._ullNavigateStartTime;
  BYTE4(this->_spocFileUpdateResults.ptr_) = 1;
  ptr = this->_spPkgDebugSettings.ptr_;
  if ( ptr )
    CTouchViewPerfTrackCallback::EnsureConsistentNavigationEventState((CTouchViewPerfTrackCallback *)ptr);
  if ( *((_DWORD *)p_ullNavigateStartTime + 245) )
  {
    v3 = p_ullNavigateStartTime[67];
    if ( v3 )
    {
      v4 = *(void (**)(void))(*(_QWORD *)v3 + 32LL);
LABEL_8:
      v4();
      goto LABEL_9;
    }
    v5 = p_ullNavigateStartTime[66];
    if ( v5 )
    {
      v4 = *(void (**)(void))(*(_QWORD *)v5 + 136LL);
      goto LABEL_8;
    }
  }
LABEL_9:
  (*(void (__fastcall **)(unsigned __int64 *))(*p_ullNavigateStartTime + 136))(p_ullNavigateStartTime);
  return 0LL;
}
