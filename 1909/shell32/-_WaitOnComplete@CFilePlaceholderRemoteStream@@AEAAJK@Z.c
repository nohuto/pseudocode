/*
 * XREFs of ?_WaitOnComplete@CFilePlaceholderRemoteStream@@AEAAJK@Z @ 0x180478DE8
 * Callers:
 *     ?WaitOnComplete@CFilePlaceholderRemoteStream@@UEAAJK@Z @ 0x180478C90 (-WaitOnComplete@CFilePlaceholderRemoteStream@@UEAAJK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilePlaceholderRemoteStream::_WaitOnComplete(CFilePlaceholderRemoteStream *this)
{
  int v1; // ebx
  DWORD v3; // eax

  v1 = *((_DWORD *)this + 48);
  if ( v1 != -2144927471 )
    v1 = 0;
  if ( v1 >= 0 )
  {
    v1 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 20) + 24LL))(*((_QWORD *)this + 20));
    if ( v1 >= 0 )
    {
      v3 = WaitForSingleObject(*((HANDLE *)this + 15), 0x3E8u);
      if ( v3 )
      {
        v1 = -2144927470;
        if ( v3 != 258 )
          return (unsigned int)-2147418113;
      }
    }
  }
  return (unsigned int)v1;
}
