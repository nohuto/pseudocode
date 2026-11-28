/*
 * XREFs of PktMonClientComponentRegisterEx @ 0x1C01B4304
 * Callers:
 *     FlPktMonRegisterInterface @ 0x1C019EA64 (FlPktMonRegisterInterface.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PktMonClientComponentRegisterEx(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  unsigned int v8; // ebx
  __int64 v9; // rax
  __int128 v11; // [rsp+30h] [rbp-38h] BYREF
  __int128 v12; // [rsp+40h] [rbp-28h]
  __int128 v13; // [rsp+50h] [rbp-18h]

  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  if ( (_QWORD)xmmword_1C0208EE0 )
  {
    KeWaitForSingleObject(&PktMonCompMutex, Executive, 0, 0, 0LL);
    if ( (_QWORD)xmmword_1C0208EE0 )
    {
      if ( *(_QWORD *)(a1 + 40) )
      {
        v8 = -1073741816;
      }
      else
      {
        *(_DWORD *)(a1 + 32) = 0;
        *(_QWORD *)(a1 + 24) = a1 + 16;
        *(_QWORD *)(a1 + 16) = a1 + 16;
        LOWORD(v11) = 48;
        *((_QWORD *)&v12 + 1) = a3;
        *((_QWORD *)&v11 + 1) = a1;
        *(_QWORD *)&v12 = a2;
        *(_QWORD *)&v13 = 0x300000004LL;
        DWORD2(v13) = 4;
        if ( ExAcquireRundownProtectionCacheAware(RunRef) )
        {
          v8 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int64))(*((_QWORD *)&xmmword_1C0208EE0 + 1) + 8LL))(
                 xmmword_1C0208EE0,
                 &v11,
                 a1 + 40);
          if ( !v8 )
          {
            *(_DWORD *)(a1 + 48) = a5;
            v9 = PktMonCompList;
            if ( *(__int64 **)(PktMonCompList + 8) != &PktMonCompList )
              __fastfail(3u);
            ++PktMonCompCount;
            *(_QWORD *)a1 = PktMonCompList;
            *(_QWORD *)(a1 + 8) = &PktMonCompList;
            *(_QWORD *)(v9 + 8) = a1;
            PktMonCompList = a1;
          }
          ExReleaseRundownProtectionCacheAware(RunRef);
        }
        else
        {
          v8 = -1073741738;
        }
      }
    }
    else
    {
      v8 = -1073741661;
    }
    KeReleaseMutex(&PktMonCompMutex, 0);
  }
  else
  {
    return (unsigned int)-1073741661;
  }
  return v8;
}
