/*
 * XREFs of TcpHandleSockOptSioWakeListener @ 0x1C00FC578
 * Callers:
 *     TcpSetSockOptListener @ 0x1C0090CB8 (TcpSetSockOptListener.c)
 * Callees:
 *     InetWakeDeplumbPattern @ 0x1C01A7188 (InetWakeDeplumbPattern.c)
 *     InetWakePlumbSpecifiedPortPattern @ 0x1C01A7390 (InetWakePlumbSpecifiedPortPattern.c)
 */

__int64 __fastcall TcpHandleSockOptSioWakeListener(
        __int64 a1,
        int *a2,
        unsigned __int64 a3,
        struct _KLOCK_QUEUE_HANDLE *a4)
{
  bool v4; // si
  int v8; // ebx
  unsigned __int8 v9; // r8
  int v10; // edx
  _DWORD *v11; // rax
  __int64 v12; // r8
  __int64 v13; // rdx
  char v14; // cl

  v4 = 0;
  if ( a3 < 4 )
    return (unsigned int)-1073741306;
  v9 = *(_BYTE *)(a1 + 253);
  v10 = *a2;
  if ( ((v9 >> 4) & 1) == (v10 == 1) )
  {
    v8 = 0;
    goto LABEL_23;
  }
  if ( v10 == 1 )
  {
    if ( (v9 & 8) != 0 || *(char *)(a1 + 250) < 0 )
      return (unsigned int)-1073741637;
    if ( !*(_QWORD *)(a1 + 96) )
      return (unsigned int)-1073741255;
    if ( (*(_DWORD *)(a1 + 28) & 0x20) == 0 )
      return (unsigned int)-1073741637;
    v4 = 1;
LABEL_14:
    KeReleaseInStackQueuedSpinLock(a4);
    v11 = (_DWORD *)(a1 + 316);
    v12 = *(_QWORD *)(a1 + 96);
    v13 = *(_QWORD *)(a1 + 104);
    if ( *a2 == 1 )
    {
      v8 = InetWakePlumbSpecifiedPortPattern(
             *(_QWORD *)(a1 + 40),
             v13,
             6,
             *(_QWORD *)(v12 + 8),
             *(_WORD *)(a1 + 114),
             a1 + 312,
             (__int64)v11);
      if ( v8 >= 0 )
      {
        RtlSetBit(TcpWakePortRecord, (unsigned __int16)__ROR2__(*(_WORD *)(a1 + 114), 8));
LABEL_20:
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 8), a4);
        while ( *(_DWORD *)(a1 + 16) )
          ;
        if ( v8 < 0 )
          return (unsigned int)v8;
        goto LABEL_23;
      }
    }
    else
    {
      v8 = InetWakeDeplumbPattern(*(_QWORD *)(a1 + 40), v13, *(_QWORD *)(v12 + 8), *(_DWORD *)(a1 + 312), *v11);
      if ( v8 >= 0 )
      {
        RtlClearBit(TcpWakePortRecord, (unsigned __int16)__ROR2__(*(_WORD *)(a1 + 114), 8));
        goto LABEL_20;
      }
    }
    v8 = -1073741637;
    goto LABEL_20;
  }
  v8 = 0;
  v4 = (v9 & 0x20) != 0;
  if ( (v9 & 0x20) != 0 )
    goto LABEL_14;
LABEL_23:
  v14 = *(_BYTE *)(a1 + 253) & 0xEF | (*a2 != 1 ? 0 : 0x10);
  *(_BYTE *)(a1 + 253) = v14;
  if ( v4 )
    *(_BYTE *)(a1 + 253) = v14 ^ (v14 ^ (2 * v14)) & 0x20;
  return (unsigned int)v8;
}
