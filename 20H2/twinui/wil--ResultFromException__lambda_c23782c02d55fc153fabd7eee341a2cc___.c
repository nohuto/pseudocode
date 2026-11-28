/*
 * XREFs of wil::ResultFromException__lambda_c23782c02d55fc153fabd7eee341a2cc___ @ 0x1802AC740
 * Callers:
 *     ?_NotifyNotesAppClosing@NotesManager@@AEAAJXZ @ 0x1802CDB74 (-_NotifyNotesAppClosing@NotesManager@@AEAAJXZ.c)
 *     ?_NotifyNotesThumbnailChange@NotesManager@@AEAAJIPEAE@Z @ 0x1802CDC64 (-_NotifyNotesThumbnailChange@NotesManager@@AEAAJIPEAE@Z.c)
 *     ?_NotifyRequestFocusChange@NotesManager@@AEAAJPEAH@Z @ 0x1802CDD80 (-_NotifyRequestFocusChange@NotesManager@@AEAAJPEAH@Z.c)
 * Callees:
 *     ??4?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802B19DC (--4-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator@U-$pai.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::ResultFromException__lambda_c23782c02d55fc153fabd7eee341a2cc___(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v2; // rbx
  wil *v3; // rcx
  __int64 result; // rax

  try
  {
    v2 = *a1 + 62;
    AcquireSRWLockShared(v2);
    std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::operator=(a1[1], &(*a1)[70]);
    if ( v2 )
      ReleaseSRWLockShared(v2);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v3);
  }
  return result;
}
