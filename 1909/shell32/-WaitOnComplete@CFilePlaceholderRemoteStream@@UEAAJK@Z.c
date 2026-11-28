/*
 * XREFs of ?WaitOnComplete@CFilePlaceholderRemoteStream@@UEAAJK@Z @ 0x180478C90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_SetIsTimeout@CFilePlaceholderRemoteStream@@AEAAX_N@Z @ 0x180478D8C (-_SetIsTimeout@CFilePlaceholderRemoteStream@@AEAAX_N@Z.c)
 *     ?_WaitOnComplete@CFilePlaceholderRemoteStream@@AEAAJK@Z @ 0x180478DE8 (-_WaitOnComplete@CFilePlaceholderRemoteStream@@AEAAJK@Z.c)
 */

__int64 __fastcall CFilePlaceholderRemoteStream::WaitOnComplete(CFilePlaceholderRemoteStream *this, unsigned int a2)
{
  unsigned __int64 v2; // rdi
  int v4; // ebx
  unsigned int v5; // edx
  unsigned __int64 v6; // rbp
  unsigned int v7; // edx

  v2 = 0LL;
  v4 = -2144927470;
  v5 = a2 / 0x3E8;
  v6 = v5;
  if ( v5 )
  {
    while ( v4 == -2144927470 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 16) + 32LL))(
             *((_QWORD *)this + 16),
             0LL,
             0LL);
      if ( v4 >= 0 )
      {
        ++v2;
        v4 = CFilePlaceholderRemoteStream::_WaitOnComplete((CFilePlaceholderRemoteStream *)((char *)this - 32), v7);
        if ( v2 < v6 )
          continue;
      }
      if ( v4 != -2144927470 )
        return (unsigned int)v4;
      goto LABEL_6;
    }
  }
  else
  {
LABEL_6:
    CFilePlaceholderRemoteStream::_SetIsTimeout((CFilePlaceholderRemoteStream *)((char *)this - 32), 1);
  }
  return (unsigned int)v4;
}
