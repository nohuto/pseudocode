/*
 * XREFs of TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C00F39E0
 * Callers:
 *     <none>
 * Callees:
 *     TcpContinueCreateAndConnect @ 0x1C0062E4C (TcpContinueCreateAndConnect.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C00743A4 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C00F6608 (TcpResolveModifiedConnectRequestToPathAndAf.c)
 */

__int64 __fastcall TcpCreateAndConnectTcbInspectConnectRequestComplete(
        __int64 SpinLock,
        int a2,
        __int64 a3,
        __int128 *a4,
        _OWORD *a5,
        __int64 a6)
{
  KSPIN_LOCK v7; // rax
  __int64 result; // rax
  KSPIN_LOCK v9; // rcx
  __int128 v10; // xmm0
  _OWORD *v11; // rdx
  __int128 v12; // xmm0
  KSPIN_LOCK v13; // rcx
  __int64 v14; // [rsp+30h] [rbp+8h] BYREF

  v14 = 0LL;
  if ( (_BYTE)a3 )
    *(_DWORD *)(SpinLock + 620) |= 0x8000000u;
  *(_WORD *)(SpinLock + 122) |= 1u;
  _InterlockedAdd((volatile signed __int32 *)(SpinLock + 104), 1u);
  if ( a2 >= 0 )
  {
    if ( (_BYTE)a3 )
    {
      v9 = *(_QWORD *)(SpinLock + 504) + 128LL;
      if ( a4 != (__int128 *)v9 )
      {
        v10 = *a4;
        if ( (unsigned __int16)*a4 == 2 )
        {
          *(_OWORD *)v9 = v10;
        }
        else
        {
          *(_OWORD *)v9 = v10;
          *(_QWORD *)(v9 + 16) = *((_QWORD *)a4 + 2);
          *(_DWORD *)(v9 + 24) = *((_DWORD *)a4 + 6);
        }
        v11 = a5;
        v12 = *a5;
        if ( (unsigned __int16)*a5 == 2 )
        {
          *(_OWORD *)(*(_QWORD *)(SpinLock + 504) + 156LL) = v12;
        }
        else
        {
          v13 = *(_QWORD *)(SpinLock + 504);
          *(_OWORD *)(v13 + 156) = v12;
          *(_QWORD *)(v13 + 172) = *((_QWORD *)v11 + 2);
          *(_DWORD *)(v13 + 180) = *((_DWORD *)v11 + 6);
        }
        *(_BYTE *)(*(_QWORD *)(SpinLock + 504) + 192LL) = 1;
        *(_QWORD *)(*(_QWORD *)(SpinLock + 504) + 184LL) = a6;
      }
      result = TcpResolveModifiedConnectRequestToPathAndAf(SpinLock, (__int64)&v14);
    }
    else
    {
      result = TcpResolveConnectRequestToPathAndAf(SpinLock, (__int64)&v14, a3, (__int16)a4);
    }
    a2 = result;
  }
  else
  {
    *(_QWORD *)(*(_QWORD *)(SpinLock + 504) + 216LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)(SpinLock + 504) + 200LL) = 0LL;
    v7 = *(_QWORD *)(SpinLock + 504);
    *(_QWORD *)(SpinLock + 24) = 0LL;
    *(_WORD *)(v7 + 194) = 0;
    result = *(_QWORD *)(SpinLock + 504);
    *(_BYTE *)(result + 240) = 0;
  }
  if ( a2 != 259 )
  {
    *(_QWORD *)(SpinLock + 24) = v14;
    return TcpContinueCreateAndConnect((PKSPIN_LOCK)SpinLock, a2);
  }
  return result;
}
