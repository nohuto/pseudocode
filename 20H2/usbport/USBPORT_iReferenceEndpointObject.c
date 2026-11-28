/*
 * XREFs of USBPORT_iReferenceEndpointObject @ 0x1C000A3F0
 * Callers:
 *     USBPORT_iReferenceEndpoint @ 0x1C000A1D4 (USBPORT_iReferenceEndpoint.c)
 *     USBPORT_ReferenceEndpoint @ 0x1C000A2B0 (USBPORT_ReferenceEndpoint.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_iReferenceEndpointObject(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v5; // rbx
  int v8; // ecx
  unsigned int v9; // r10d
  __int64 v10; // r9
  __int64 v11; // rcx
  __int64 v12; // rdx
  _QWORD *v13; // rax
  __int64 v15; // rcx

  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v5 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  if ( !a2 )
    return 3221225485LL;
  v8 = *(_DWORD *)(a2 + 96);
  if ( ((v8 - 2) & 0xFFFFFFFA) != 0 || v8 == 6 )
  {
    v9 = 0;
    if ( a3 == a2 + 640 )
    {
      if ( *(_QWORD *)(v5 + 40) )
      {
        v15 = *(_QWORD *)(v5 + 40)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
        *(_DWORD *)v15 = 726823013;
        *(_QWORD *)(v15 + 8) = a2;
        *(_QWORD *)(v15 + 16) = 0LL;
        *(_QWORD *)(v15 + 24) = a4;
      }
      ++*(_DWORD *)(a2 + 552);
    }
    else
    {
      *(_DWORD *)(a3 + 40) = a5;
      *(_QWORD *)(a3 + 24) = a2;
      *(_DWORD *)(a3 + 16) = 1718767685;
      *(_QWORD *)(a3 + 32) = a4;
      *(_QWORD *)(a3 + 48) = KeGetCurrentThread();
      v10 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v10 + 40) )
      {
        v11 = *(_QWORD *)(v10 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
        *(_DWORD *)v11 = 728920165;
        *(_QWORD *)(v11 + 8) = a2;
        *(_QWORD *)(v11 + 16) = a3;
        *(_QWORD *)(v11 + 24) = a4;
      }
      v12 = a2 + 512;
      v13 = *(_QWORD **)(v12 + 8);
      if ( *v13 != v12 )
        __fastfail(3u);
      *(_QWORD *)a3 = v12;
      *(_QWORD *)(a3 + 8) = v13;
      *v13 = a3;
      *(_QWORD *)(v12 + 8) = a3;
    }
  }
  else
  {
    return (unsigned int)-1073741810;
  }
  return v9;
}
