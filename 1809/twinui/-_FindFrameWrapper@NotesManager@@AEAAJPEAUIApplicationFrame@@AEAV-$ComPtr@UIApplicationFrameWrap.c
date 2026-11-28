/*
 * XREFs of ?_FindFrameWrapper@NotesManager@@AEAAJPEAUIApplicationFrame@@AEAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x180099F74
 * Callers:
 *     ?OnChromeOffsetsChanged@NotesManager@@EEAAJPEAUIApplicationFrame@@@Z @ 0x180099F20 (-OnChromeOffsetsChanged@NotesManager@@EEAAJPEAUIApplicationFrame@@@Z.c)
 *     ?OnPositionChanged@NotesManager@@EEAAJPEAUIApplicationFrame@@@Z @ 0x1802C4FB0 (-OnPositionChanged@NotesManager@@EEAAJPEAUIApplicationFrame@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800A92D8 (--4-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEA.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_FindFrameWrapper(RTL_SRWLOCK *a1, __int64 a2, __int64 a3)
{
  RTL_SRWLOCK *v6; // rbx
  char *Ptr; // rdi
  char *i; // rsi
  unsigned int v9; // edi

  v6 = a1 + 41;
  AcquireSRWLockShared(a1 + 41);
  Ptr = (char *)a1[44].Ptr;
  for ( i = (char *)a1[43].Ptr;
        i != Ptr
     && (*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*(_QWORD *)i + 32LL) + 24LL))(
          *(_QWORD *)(*(_QWORD *)i + 32LL),
          a2) != 1;
        i += 16 )
  {
    ;
  }
  if ( i == a1[44].Ptr )
  {
    v9 = -2147023728;
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::operator=(
      a3,
      *(_QWORD *)i + 32LL);
    v9 = 0;
  }
  if ( v6 )
    ReleaseSRWLockShared(v6);
  return v9;
}
