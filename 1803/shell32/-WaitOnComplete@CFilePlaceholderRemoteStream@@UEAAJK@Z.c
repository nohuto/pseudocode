/*
 * XREFs of ?WaitOnComplete@CFilePlaceholderRemoteStream@@UEAAJK@Z @ 0x180407D60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_SetIsTimeout@CFilePlaceholderRemoteStream@@AEAAX_N@Z @ 0x180407EA8 (-_SetIsTimeout@CFilePlaceholderRemoteStream@@AEAAX_N@Z.c)
 */

__int64 __fastcall CFilePlaceholderRemoteStream::WaitOnComplete(CFilePlaceholderRemoteStream *this, unsigned int a2)
{
  int v3; // ebx
  unsigned int v4; // edx
  __int64 v5; // rsi
  unsigned __int64 v6; // rbp
  DWORD v7; // eax

  v3 = -2144927470;
  v4 = a2 / 0x3E8;
  v5 = 0LL;
  v6 = v4;
  if ( v4 )
  {
    while ( v3 == -2144927470 )
    {
      v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 16) + 32LL))(
             *((_QWORD *)this + 16),
             0LL,
             0LL);
      if ( v3 >= 0 )
      {
        v3 = *((_DWORD *)this + 40);
        if ( v3 != -2144927471 )
          v3 = 0;
        if ( v3 >= 0 )
        {
          v3 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 16) + 24LL))(*((_QWORD *)this + 16));
          if ( v3 >= 0 )
          {
            v7 = WaitForSingleObject(*((HANDLE *)this + 11), 0x3E8u);
            if ( v7 )
            {
              v3 = -2144927470;
              if ( v7 != 258 )
                v3 = -2147418113;
            }
          }
        }
        if ( ++v5 < v6 )
          continue;
      }
      if ( v3 != -2144927470 )
        return (unsigned int)v3;
      goto LABEL_13;
    }
  }
  else
  {
LABEL_13:
    CFilePlaceholderRemoteStream::_SetIsTimeout((CFilePlaceholderRemoteStream *)((char *)this - 32), 1);
  }
  return (unsigned int)v3;
}
