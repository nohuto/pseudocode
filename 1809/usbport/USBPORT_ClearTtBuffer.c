/*
 * XREFs of USBPORT_ClearTtBuffer @ 0x1C003D4AC
 * Callers:
 *     USBPORT_CloseEndpoint @ 0x1C00061D8 (USBPORT_CloseEndpoint.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x1C000FDD0 (USBPORT_Core_UsbIocDpc_Worker.c)
 * Callees:
 *     USBPORT_DereferenceDeviceHandle @ 0x1C000C2B0 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 *     USBPORT_ReferenceTt @ 0x1C001E368 (USBPORT_ReferenceTt.c)
 *     memset @ 0x1C0022DC0 (memset.c)
 *     USBPORT_DereferenceTt @ 0x1C003D978 (USBPORT_DereferenceTt.c)
 *     USBPORT_RefValidDeviceHandle @ 0x1C003DD50 (USBPORT_RefValidDeviceHandle.c)
 *     USBPORT_SendCommandEx @ 0x1C003DF8C (USBPORT_SendCommandEx.c)
 */

__int64 __fastcall USBPORT_ClearTtBuffer(__int64 a1, struct _KEVENT *a2, ULONG_PTR a3, __int64 a4)
{
  struct _KEVENT *Blink; // r12
  ULONG_PTR v8; // r15
  char v9; // r13
  __int64 v10; // rdx
  __int64 v11; // rcx
  _BYTE *PoolWithTag; // rax
  _BYTE *v13; // r14
  int v14; // r9d
  __int64 valid; // rdi
  int v16; // r9d
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int16 v25; // r8
  unsigned __int16 v26; // cx
  int v27; // r9d
  __int64 v28; // rcx
  int v30; // [rsp+20h] [rbp-58h]
  char v31; // [rsp+80h] [rbp+8h]
  char v32; // [rsp+90h] [rbp+18h]

  v32 = 0;
  v31 = 0;
  Blink = 0LL;
  v8 = 0LL;
  v9 = 0;
  USBPORT_AssertSig(a3, *(_DWORD *)(a3 + 16), 0x50456368u);
  v10 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v11 = 828601460;
    *(_QWORD *)(v11 + 8) = a2;
    *(_QWORD *)(v11 + 16) = a3;
    *(_QWORD *)(v11 + 24) = *(int *)(a3 + 444);
  }
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x38uLL, 0x70627375u);
  v13 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x38uLL);
    valid = (int)USBPORT_RefValidDeviceHandle(a1, (_DWORD)a2, a3, v14, 1111716980);
    v17 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v17 + 40) )
    {
      v18 = *(_QWORD *)(v17 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
      *(_DWORD *)v18 = 845378676;
      *(_QWORD *)(v18 + 8) = a2;
      *(_QWORD *)(v18 + 16) = a3;
      *(_QWORD *)(v18 + 24) = valid;
    }
    if ( (valid & 0xC0000000) != 0xC0000000 )
    {
      v19 = *(_QWORD *)(a1 + 64);
      v9 = 1;
      Blink = (struct _KEVENT *)a2[2].Header.WaitListHead.Blink;
      if ( *(_QWORD *)(v19 + 40) )
      {
        v20 = *(_QWORD *)(v19 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
        *(_DWORD *)v20 = 862155892;
        *(_QWORD *)(v20 + 8) = a2;
        *(_QWORD *)(v20 + 16) = a3;
        *(_QWORD *)(v20 + 24) = Blink;
      }
      if ( Blink )
      {
        LODWORD(valid) = USBPORT_RefValidDeviceHandle(a1, (_DWORD)Blink, a3, v16, 843281524);
        if ( (valid & 0xC0000000) != 0xC0000000 )
        {
          v8 = *(_QWORD *)(a3 + 64);
          v32 = 1;
          USBPORT_AssertSig(v8, *(_DWORD *)v8, 0x54546368u);
          v21 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v21 + 40) )
          {
            v22 = *(_QWORD *)(v21 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
            *(_DWORD *)v22 = 878933108;
            *(_QWORD *)(v22 + 8) = a2;
            *(_QWORD *)(v22 + 16) = a3;
            *(_QWORD *)(v22 + 24) = v8;
          }
          LODWORD(valid) = USBPORT_ReferenceTt(a1, v8, (__int64)a2, 0x54546C63u);
          if ( (valid & 0xC0000000) != 0xC0000000 )
          {
            v23 = *(_QWORD *)(a1 + 64);
            v31 = 1;
            if ( *(_QWORD *)(v23 + 40) )
            {
              v24 = *(_QWORD *)(v23 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
              *(_DWORD *)v24 = 895710324;
              *(_QWORD *)(v24 + 8) = a2;
              *(_QWORD *)(v24 + 16) = a3;
              *(_QWORD *)(v24 + 24) = v8;
              v23 = *(_QWORD *)(a1 + 64);
            }
            v25 = 0;
            if ( *(_DWORD *)(a3 + 444) == 1 )
            {
              v25 = 0;
            }
            else if ( *(_DWORD *)(a3 + 444) == 2 )
            {
              v25 = 4096;
            }
            v26 = v25 | *(_WORD *)(a3 + 426) & 0xF | (16 * (*(_WORD *)(a3 + 424) & 0x7F));
            v27 = v26;
            LOWORD(v27) = v26 | 0x8000;
            if ( *(_DWORD *)(a3 + 448) )
              LOWORD(v27) = v25 | *(_WORD *)(a3 + 426) & 0xF | (16 * (*(_WORD *)(a3 + 424) & 0x7F));
            if ( *(_QWORD *)(v23 + 40) )
            {
              v28 = *(_QWORD *)(v23 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
              *(_DWORD *)v28 = 912487540;
              *(_QWORD *)(v28 + 8) = a3;
              *(_QWORD *)(v28 + 16) = (unsigned __int16)v27;
              *(_QWORD *)(v28 + 24) = *(unsigned __int16 *)(v8 + 10);
            }
            v13[5] = 8;
            v13[4] = 35;
            *((_WORD *)v13 + 3) = v27;
            *((_WORD *)v13 + 4) = *(_WORD *)(v8 + 10);
            *((_WORD *)v13 + 5) = 0;
            *(_DWORD *)v13 = 1650684533;
            *((_QWORD *)v13 + 4) = Blink;
            *((_QWORD *)v13 + 2) = a2;
            *((_QWORD *)v13 + 5) = v8;
            *((_QWORD *)v13 + 3) = a3;
            *((_QWORD *)v13 + 6) = a4;
            LODWORD(valid) = USBPORT_SendCommandEx((_DWORD)Blink, a1, (int)v13 + 4, v27, v30);
          }
        }
      }
    }
    if ( (_DWORD)valid != 259 )
    {
      if ( v8 && v31 )
        USBPORT_DereferenceTt(a1, v8, a2, 1414818915LL);
      if ( Blink && v32 )
        USBPORT_DereferenceDeviceHandle(a1, Blink, a3, 0x32437474u, 0);
      if ( v9 )
        USBPORT_DereferenceDeviceHandle(a1, a2, a3, 0x42437474u, 0);
      ExFreePoolWithTag(v13, 0x70627375u);
    }
  }
  else
  {
    LODWORD(valid) = -1073741670;
  }
  return (unsigned int)valid;
}
