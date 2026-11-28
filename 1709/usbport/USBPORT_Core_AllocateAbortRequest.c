/*
 * XREFs of USBPORT_Core_AllocateAbortRequest @ 0x1C0007078
 * Callers:
 *     USBPORT_AxQueueAbortRequest @ 0x1C0006C84 (USBPORT_AxQueueAbortRequest.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_ReferenceEndpoint @ 0x1C001ABF8 (USBPORT_ReferenceEndpoint.c)
 *     memset @ 0x1C0027A00 (memset.c)
 */

_QWORD *__fastcall USBPORT_Core_AllocateAbortRequest(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  ULONG_PTR v6; // r14
  int v9; // r15d
  _QWORD *v11; // rbx
  _QWORD *PoolWithTag; // rax
  _QWORD *v13; // rsi
  int v14; // eax
  _WORD *v15; // rdi
  __int64 i; // rcx
  _WORD *v18; // rcx
  __int64 v19; // rdx
  __int16 v20; // ax
  __int64 v21; // rdi
  ULONG_PTR v22; // [rsp+20h] [rbp-48h]
  int v23[2]; // [rsp+30h] [rbp-38h] BYREF
  _QWORD *v24; // [rsp+70h] [rbp+8h]

  v6 = *(_QWORD *)(a1 + 64);
  v9 = a1;
  USBPORT_AssertSig(v6);
  v11 = 0LL;
  v24 = 0LL;
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0xD8uLL, 0x70627375u);
  v13 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0xD8uLL);
    v11 = v13;
    v14 = 0;
    v24 = v13;
  }
  else
  {
    v14 = 3;
  }
  if ( v11 )
  {
    if ( v14 == 3
      || (LODWORD(v22) = 2018656833,
          (USBPORT_ReferenceEndpoint(v9, a2, (int)v23, (int)v11, v22) & 0xC0000000) == 0xC0000000) )
    {
      ExFreePoolWithTag(v11, 0x70627375u);
      return 0LL;
    }
    else
    {
      v11[15] = *(_QWORD *)v23;
      v11[14] = a2;
      v11[10] = a5;
      v11[9] = a4;
      v11[11] = a3;
      v11[12] = a6;
      *((_DWORD *)v11 + 16) = 1483891297;
      v11[20] = v11 + 19;
      v11[19] = v11 + 19;
      *v11 = 0LL;
      v11[1] = 0LL;
      v11[2] = 0LL;
      v11[3] = 0LL;
      v11[4] = 0LL;
      v11[5] = 0LL;
      v11[6] = 0LL;
      v11[7] = 0LL;
      v11 = v24;
      v24[13] = KeGetCurrentThread();
      *((_DWORD *)v24 + 42) = 0;
      *((_DWORD *)v24 + 43) = 0;
      *((_WORD *)v24 + 88) = *(_WORD *)(v6 + 1364);
      *((_WORD *)v24 + 89) = *(_WORD *)(v6 + 1366);
      if ( a3 )
      {
        v18 = v24 + 23;
        *((_WORD *)v24 + 90) = *(_WORD *)(a3 + 140);
        v19 = 16LL;
        v20 = *(_WORD *)(a3 + 142);
        v21 = a3 - (_QWORD)v24;
        *((_WORD *)v24 + 91) = v20;
        do
        {
          *v18 = *(_WORD *)((char *)v18 + v21 + 64);
          ++v18;
          --v19;
        }
        while ( v19 );
      }
      else
      {
        *((_DWORD *)v24 + 45) = -1;
        v15 = v24 + 23;
        for ( i = 16LL; i; --i )
          *v15++ = 63;
      }
    }
  }
  return v11;
}
