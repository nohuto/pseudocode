/*
 * XREFs of ?_LeaveExclusive@CWSDPublisher@@AEAAJXZ @ 0x1802FBFC4
 * Callers:
 *     ?Publish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z @ 0x1802F8C40 (-Publish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z.c)
 *     ?Resolve@CWSDPublisher@@UEAAJPEAUHWND__@@PEAH@Z @ 0x1802F9930 (-Resolve@CWSDPublisher@@UEAAJPEAUHWND__@@PEAH@Z.c)
 *     ?Unpublish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z @ 0x1802FA010 (-Unpublish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 */

__int64 __fastcall CWSDPublisher::_LeaveExclusive(HANDLE *this)
{
  BOOL v1; // eax
  unsigned int v2; // ecx

  v1 = ReleaseMutex(this[143]);
  v2 = 0;
  if ( !v1 )
    return (unsigned int)ResultFromKnownLastError();
  return v2;
}
