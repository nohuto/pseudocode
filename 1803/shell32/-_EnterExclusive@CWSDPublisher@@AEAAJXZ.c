/*
 * XREFs of ?_EnterExclusive@CWSDPublisher@@AEAAJXZ @ 0x1802FACBC
 * Callers:
 *     ?Publish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z @ 0x1802F8C40 (-Publish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z.c)
 *     ?Resolve@CWSDPublisher@@UEAAJPEAUHWND__@@PEAH@Z @ 0x1802F9930 (-Resolve@CWSDPublisher@@UEAAJPEAUHWND__@@PEAH@Z.c)
 *     ?Unpublish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z @ 0x1802FA010 (-Unpublish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     SHCreateSharedMutex @ 0x1804713F8 (SHCreateSharedMutex.c)
 */

__int64 __fastcall CWSDPublisher::_EnterExclusive(CWSDPublisher *this)
{
  HANDLE *v1; // rdi
  __int64 result; // rax

  v1 = (HANDLE *)((char *)this + 1144);
  if ( *((_QWORD *)this + 143) )
    return WaitForSingleObject(*v1, 0xFFFFFFFF) != 0 ? 0x80004005 : 0;
  result = SHCreateSharedMutex(this, *((_QWORD *)this + 138), (char *)this + 1144);
  if ( (int)result >= 0 )
    return WaitForSingleObject(*v1, 0xFFFFFFFF) != 0 ? 0x80004005 : 0;
  return result;
}
