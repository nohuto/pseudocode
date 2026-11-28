/*
 * XREFs of USBPORTBUSIF_BusQueryDeviceInformation @ 0x1C0009920
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_NeoValidDeviceHandle @ 0x1C0009B44 (USBPORT_NeoValidDeviceHandle.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C000FDE0 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_EndpointFromHandle @ 0x1C001B024 (USBPORT_EndpointFromHandle.c)
 *     memset @ 0x1C0027A00 (memset.c)
 */

__int64 __fastcall USBPORTBUSIF_BusQueryDeviceInformation(
        ULONG_PTR a1,
        __int64 a2,
        _DWORD *a3,
        unsigned int a4,
        unsigned int *a5)
{
  int v9; // r12d
  ULONG_PTR v10; // rbx
  __int64 v11; // r15
  unsigned int *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // r8d
  __int64 v16; // rdi
  unsigned int v17; // r14d
  __int16 v18; // ax
  int v19; // eax
  unsigned int v20; // r12d
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rbx
  __int64 v29; // rdx
  __int64 v30; // rax
  _QWORD *v31; // rdi
  _QWORD *v32; // rax
  _QWORD *v33; // r15
  _QWORD *v34; // rdi
  unsigned int v35; // r8d
  __int64 v36; // r14
  ULONG_PTR v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rcx
  int Timeout; // [rsp+20h] [rbp-68h]
  unsigned int v42; // [rsp+90h] [rbp+8h]
  __int64 v43; // [rsp+A0h] [rbp+18h]
  unsigned int v45; // [rsp+A8h] [rbp+20h]

  USBPORT_AssertSig(a1);
  v9 = 0;
  v10 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  USBPORT_AssertSig(v10);
  v11 = *(_QWORD *)(v10 + 16);
  v12 = a5;
  v43 = v11;
  *a5 = 0;
  if ( a4 < 8 )
    return 3221225507LL;
  if ( *a3 )
    return 3221225659LL;
  v13 = *(_QWORD *)(v11 + 64);
  if ( *(_QWORD *)(v13 + 40) )
  {
    v14 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_DWORD *)v14 = 1986284364;
    *(_QWORD *)(v14 + 8) = a2;
    *(_QWORD *)(v14 + 16) = 0LL;
    *(_QWORD *)(v14 + 24) = 0LL;
  }
  KeWaitForSingleObject((PVOID)(v13 + 1576), Executive, 0, 0, 0LL);
  if ( (unsigned __int8)USBPORT_NeoValidDeviceHandle(v11, a2, v15, a1) )
  {
    v16 = *(_QWORD *)(a2 + 72);
    if ( v16 )
    {
      v27 = *(_QWORD *)(v16 + 16);
      if ( v27 != v16 + 16 )
      {
        if ( v27 )
        {
          do
          {
            if ( v27 == v16 + 16 )
              break;
            v28 = v27 - 8;
            USBPORT_AssertSig(v27 - 8);
            v9 += *(unsigned __int8 *)(v28 + 32);
            v27 = *(_QWORD *)(v28 + 8);
          }
          while ( v27 );
          v12 = a5;
        }
      }
    }
    v17 = 12 * v9 + 52;
    v42 = v17;
    if ( a4 >= v17 )
    {
      memset(a3, 0, v17);
      *a3 = 0;
      a3[1] = v17;
      *((_WORD *)a3 + 17) = *(_WORD *)(a2 + 4);
      *(_OWORD *)(a3 + 3) = *(_OWORD *)(a2 + 132);
      *((_WORD *)a3 + 14) = *(_WORD *)(a2 + 148);
      a3[10] = *(_DWORD *)(a2 + 128);
      *(_OWORD *)(a3 + 3) = *(_OWORD *)(a2 + 132);
      v18 = *(_WORD *)(a2 + 148);
      a3[11] = 0;
      *((_WORD *)a3 + 14) = v18;
      v19 = a3[11];
      if ( *(_WORD *)(a2 + 134) >= 0x200u )
        v19 = 1;
      a3[12] = v9;
      v20 = 0;
      a3[11] = v19;
      *((_BYTE *)a3 + 32) = 0;
      if ( v16 )
      {
        v30 = *(_QWORD *)(v16 + 8);
        v31 = (_QWORD *)(v16 + 16);
        *((_BYTE *)a3 + 32) = *(_BYTE *)(v30 + 5);
        v32 = (_QWORD *)*v31;
        if ( (_QWORD *)*v31 != v31 )
        {
          v45 = 0;
          if ( v32 )
          {
            v33 = v31;
            do
            {
              if ( v32 == v33 )
                break;
              v34 = v32 - 1;
              USBPORT_AssertSig((ULONG_PTR)(v32 - 1));
              if ( *((_BYTE *)v34 + 32) )
              {
                v35 = v45;
                do
                {
                  v36 = 6LL * v20;
                  if ( (v34[6 * v20 + 6] & 0x200000000LL) != 0 || (v37 = v34[6 * v20 + 8], v37 == 235802126) )
                  {
                    v39 = v35;
                    a3[3 * v35 + 15] = 1;
                  }
                  else
                  {
                    v38 = USBPORT_EndpointFromHandle(v37);
                    v35 = v45;
                    v39 = v45;
                    a3[3 * v45 + 15] = *(_DWORD *)(v38 + 440);
                  }
                  v40 = 3 * v39;
                  a3[v40 + 13] = HIDWORD(v34[6 * v20 + 5]);
                  ++v35;
                  ++v20;
                  LOWORD(a3[v40 + 14]) = v34[v36 + 6];
                  BYTE2(a3[v40 + 14]) = BYTE2(v34[v36 + 6]);
                  v45 = v35;
                }
                while ( v20 < *((unsigned __int8 *)v34 + 32) );
              }
              v32 = (_QWORD *)v34[1];
              v20 = 0;
            }
            while ( v32 );
            v11 = v43;
            v17 = v42;
          }
        }
      }
      LOBYTE(Timeout) = 0;
      *a5 = v17;
      USBPORT_DereferenceDeviceHandle(v11, a2, a1, 1229214018LL, Timeout);
      v21 = *(_QWORD *)(v11 + 64);
      if ( *(_QWORD *)(v21 + 40) )
      {
        v22 = *(_QWORD *)(v21 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
        *(_DWORD *)v22 = 1986284373;
        *(_QWORD *)(v22 + 8) = a2;
        *(_QWORD *)(v22 + 16) = 0LL;
        *(_QWORD *)(v22 + 24) = 0LL;
      }
      KeReleaseSemaphore((PRKSEMAPHORE)(v21 + 1576), 16, 1, 0);
      return 0LL;
    }
    a3[1] = v17;
    *v12 = 8;
    LOBYTE(Timeout) = 0;
    USBPORT_DereferenceDeviceHandle(v11, a2, a1, 1229214018LL, Timeout);
    v29 = *(_QWORD *)(v11 + 64);
    if ( *(_QWORD *)(v29 + 40) )
    {
      v24 = *(_QWORD *)(v29 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v29 + 24)) & *(_DWORD *)(v29 + 32));
      *(_DWORD *)v24 = 1986284373;
      *(_QWORD *)(v24 + 8) = a2;
      *(_QWORD *)(v24 + 16) = 0LL;
      *(_QWORD *)(v24 + 24) = 0LL;
    }
    KeReleaseSemaphore((PRKSEMAPHORE)(v29 + 1576), 16, 1, 0);
    return 3221225507LL;
  }
  v25 = *(_QWORD *)(v11 + 64);
  if ( *(_QWORD *)(v25 + 40) )
  {
    v26 = *(_QWORD *)(v25 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
    *(_DWORD *)v26 = 1986284373;
    *(_QWORD *)(v26 + 8) = a2;
    *(_QWORD *)(v26 + 16) = 0LL;
    *(_QWORD *)(v26 + 24) = 0LL;
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v25 + 1576), 16, 1, 0);
  return 3221225629LL;
}
