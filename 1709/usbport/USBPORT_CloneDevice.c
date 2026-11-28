/*
 * XREFs of USBPORT_CloneDevice @ 0x1C00045F0
 * Callers:
 *     USBPORTBUSIF_RestoreUsbDevice @ 0x1C0004500 (USBPORTBUSIF_RestoreUsbDevice.c)
 * Callees:
 *     USBPORT_DeleteDeviceHandle @ 0x1C0004CCC (USBPORT_DeleteDeviceHandle.c)
 *     USBPORT_ShiftBusContextDeviceHandleReference @ 0x1C0004E44 (USBPORT_ShiftBusContextDeviceHandleReference.c)
 *     USBPORT_FreeUsbAddress @ 0x1C0004F94 (USBPORT_FreeUsbAddress.c)
 *     USBPORT_ClosePipe @ 0x1C0004FE4 (USBPORT_ClosePipe.c)
 *     USBPORT_RemoveDeviceHandle @ 0x1C0005728 (USBPORT_RemoveDeviceHandle.c)
 *     USBPORT_iShiftReferenceTt @ 0x1C0005CC8 (USBPORT_iShiftReferenceTt.c)
 *     MPf_SetEndpointStatus @ 0x1C0006008 (MPf_SetEndpointStatus.c)
 *     USBPORT_NeoValidDeviceHandle @ 0x1C0009B44 (USBPORT_NeoValidDeviceHandle.c)
 *     USBPORT_SendCommand @ 0x1C000F950 (USBPORT_SendCommand.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C000FDE0 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_SetUSBDError @ 0x1C0010038 (USBPORT_SetUSBDError.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_SetGlobalEndpointState @ 0x1C0019D90 (USBPORT_SetGlobalEndpointState.c)
 *     USBPORT_AddPipeHandle @ 0x1C001AF84 (USBPORT_AddPipeHandle.c)
 *     USBPORT_EndpointFromHandle @ 0x1C001B024 (USBPORT_EndpointFromHandle.c)
 *     MPf_QueryEndpointRequirements @ 0x1C001B394 (MPf_QueryEndpointRequirements.c)
 *     MPx_OpenEndpoint @ 0x1C001B430 (MPx_OpenEndpoint.c)
 *     memset @ 0x1C0027A00 (memset.c)
 *     MPf_PokeEndpoint @ 0x1C002F358 (MPf_PokeEndpoint.c)
 *     MPf_SetEndpointDataToggle @ 0x1C002F81C (MPf_SetEndpointDataToggle.c)
 *     MPf_UsbxPokeEndpoint @ 0x1C002FB90 (MPf_UsbxPokeEndpoint.c)
 *     USBPORT_DereferenceTt @ 0x1C003ACCC (USBPORT_DereferenceTt.c)
 */

__int64 __fastcall USBPORT_CloneDevice(__int64 a1, ULONG_PTR a2, ULONG_PTR a3)
{
  __int64 v3; // r13
  int v7; // edi
  __int64 v8; // rcx
  int v9; // r8d
  __int64 v11; // rdx
  __int64 v12; // rcx
  const void *v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rax
  _QWORD *v16; // r15
  _QWORD *v17; // rax
  _QWORD *v18; // rdi
  int v19; // eax
  __int64 v20; // r8
  __int64 v21; // rdx
  _QWORD *v22; // rdi
  _QWORD *v23; // rax
  _QWORD *v24; // rcx
  _QWORD *v25; // r15
  _QWORD *v26; // rcx
  _QWORD *v27; // rax
  __int64 v28; // rdx
  _QWORD *v29; // rax
  _QWORD *v30; // r12
  ULONG_PTR v31; // rdi
  __int64 v32; // rdx
  ULONG_PTR v33; // r12
  __int64 v34; // rcx
  _QWORD *v35; // rax
  __int64 v36; // rdx
  _QWORD *v37; // rcx
  ULONG_PTR v38; // rcx
  ULONG_PTR v39; // r15
  __int64 *v40; // rdx
  __int64 v41; // r8
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rcx
  bool v47; // zf
  __int64 v48; // r9
  __int64 v49; // r9
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // rdx
  int v54; // [rsp+20h] [rbp-30h]
  char v55[16]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v56; // [rsp+90h] [rbp+40h] BYREF
  __int16 v57; // [rsp+A8h] [rbp+58h]
  __int16 v58; // [rsp+AAh] [rbp+5Ah]
  int v59; // [rsp+ACh] [rbp+5Ch]

  v3 = *(_QWORD *)(a1 + 64);
  v7 = 0;
  if ( *(_QWORD *)(v3 + 40) )
  {
    v8 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v8 = 1047424067;
    *(_QWORD *)(v8 + 8) = a2;
    *(_QWORD *)(v8 + 16) = a3;
    *(_QWORD *)(v8 + 24) = 0LL;
  }
  if ( !(unsigned __int8)USBPORT_NeoValidDeviceHandle(a1, a2, a3, 0)
    || !(unsigned __int8)USBPORT_NeoValidDeviceHandle(a1, a3, v9, 0) )
  {
    return 3221225629LL;
  }
  v11 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v11 + 40) )
  {
    v12 = *(_QWORD *)(v11 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
    *(_DWORD *)v12 = 728656963;
    *(_QWORD *)(v12 + 8) = a2;
    *(_QWORD *)(v12 + 16) = a3;
    *(_QWORD *)(v12 + 24) = 0LL;
  }
  if ( (*(_DWORD *)(a2 + 152) & 0x80u) == 0 )
    v13 = (const void *)(a2 + 132);
  else
    v13 = (const void *)(a2 + 529);
  if ( RtlCompareMemory((const void *)(a3 + 132), v13, 0x12uLL) != 18 )
    return 3221225473LL;
  *(_OWORD *)(a3 + 248) = *(_OWORD *)(a2 + 248);
  *(_OWORD *)(a3 + 264) = *(_OWORD *)(a2 + 264);
  USBPORT_RemoveDeviceHandle(a1, a2, 6LL);
  v14 = *(_QWORD *)(a2 + 72);
  *(_QWORD *)(a3 + 72) = v14;
  if ( *(_QWORD *)(a2 + 72) )
  {
    v15 = *(_QWORD *)(v14 + 8);
    v57 = 2304;
    v59 = 0;
    v58 = *(unsigned __int8 *)(v15 + 5);
    USBPORT_SendCommand(a3, 0, 0LL, (__int64)&v56);
    if ( (int)v56 < 0 )
      v7 = USBPORT_SetUSBDError(0LL, (unsigned int)v56);
    if ( *(_QWORD *)(a2 + 72) )
    {
      if ( v7 >= 0 )
      {
        v16 = (_QWORD *)(*(_QWORD *)(a3 + 72) + 16LL);
        v17 = (_QWORD *)*v16;
        if ( (_QWORD *)*v16 != v16 )
        {
          while ( v17 && v17 != v16 )
          {
            v18 = v17 - 1;
            USBPORT_AssertSig((ULONG_PTR)(v17 - 1));
            if ( *((_BYTE *)v18 + 24) )
            {
              v58 = *((unsigned __int8 *)v18 + 31);
              v59 = *((unsigned __int8 *)v18 + 30);
              v57 = 2817;
              v19 = USBPORT_SendCommand(a3, 0, 0LL, (__int64)&v56);
              v20 = *(_QWORD *)(a1 + 64);
              if ( *(_QWORD *)(v20 + 40) )
              {
                v21 = *(_QWORD *)(v20 + 40)
                    + 32LL
                    * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
                *(_DWORD *)v21 = 843467123;
                *(_QWORD *)(v21 + 8) = v19;
                *(_QWORD *)(v21 + 16) = *((unsigned __int8 *)v18 + 31);
                *(_QWORD *)(v21 + 24) = *((unsigned __int8 *)v18 + 30);
              }
            }
            v17 = (_QWORD *)v18[1];
          }
        }
      }
    }
  }
  if ( (*(_DWORD *)(a3 + 152) & 0x10) != 0 )
  {
    v22 = (_QWORD *)(a2 + 200);
    while ( (_QWORD *)*v22 != v22 )
    {
      v23 = *(_QWORD **)(a2 + 208);
      if ( (_QWORD *)*v23 != v22 || (v24 = (_QWORD *)v23[1], (_QWORD *)*v24 != v23) )
        __fastfail(3u);
      *(_QWORD *)(a2 + 208) = v24;
      v25 = v23 - 2;
      *v24 = v22;
      USBPORT_AssertSig((ULONG_PTR)(v23 - 2));
      v26 = (_QWORD *)(a3 + 200);
      *((_WORD *)v25 + 4) = *(_WORD *)(a3 + 4);
      v27 = v25 + 2;
      v28 = *(_QWORD *)(a3 + 200);
      if ( *(_QWORD *)(v28 + 8) != a3 + 200 )
        __fastfail(3u);
      *v27 = v28;
      v25[3] = v26;
      *(_QWORD *)(v28 + 8) = v27;
      *v26 = v27;
      USBPORT_iShiftReferenceTt(a1, v25, a2, a3);
    }
    *(_DWORD *)(a3 + 192) = *(_DWORD *)(a2 + 192);
  }
LABEL_36:
  v29 = (_QWORD *)(a2 + 176);
  while ( 1 )
  {
    v30 = (_QWORD *)*v29;
    if ( (_QWORD *)*v29 == v29 )
      break;
    v31 = 0LL;
    if ( *(_QWORD *)(a3 + 56) )
    {
      v31 = *(_QWORD *)(a3 + 56);
      USBPORT_AssertSig(v31);
    }
    v32 = *(_QWORD *)(a1 + 64);
    v33 = (ULONG_PTR)(v30 - 4);
    if ( *(_QWORD *)(v32 + 40) )
    {
      v34 = *(_QWORD *)(v32 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v32 + 24)) & *(_DWORD *)(v32 + 32));
      *(_DWORD *)v34 = 1162759235;
      *(_QWORD *)(v34 + 8) = v33;
      *(_QWORD *)(v34 + 16) = 0LL;
      *(_QWORD *)(v34 + 24) = 0LL;
    }
    USBPORT_AssertSig(v33);
    v35 = (_QWORD *)(v33 + 32);
    v36 = *(_QWORD *)(v33 + 32);
    if ( *(_QWORD *)(v36 + 8) != v33 + 32 || (v37 = *(_QWORD **)(v33 + 40), (_QWORD *)*v37 != v35) )
      __fastfail(3u);
    *v37 = v36;
    *(_QWORD *)(v36 + 8) = v37;
    *v35 = 0LL;
    *(_QWORD *)(v33 + 40) = 0LL;
    v29 = (_QWORD *)(a2 + 176);
    if ( v33 != a2 + 80 )
    {
      USBPORT_AddPipeHandle(a3);
      v29 = (_QWORD *)(a2 + 176);
      if ( (*(_DWORD *)(v33 + 12) & 2) == 0 )
      {
        v38 = *(_QWORD *)(v33 + 24);
        v29 = (_QWORD *)(a2 + 176);
        if ( v38 != 235802126 )
        {
          v39 = USBPORT_EndpointFromHandle(v38);
          USBPORT_AssertSig(v39);
          v40 = (__int64 *)(v3 + 992);
          *(_WORD *)(v39 + 424) = *(_WORD *)(a3 + 4);
          v41 = 2LL;
          do
          {
            v42 = *v40;
            if ( *v40 )
            {
              if ( *(unsigned __int16 *)(a2 + 4) == *(_DWORD *)(v42 + 8) )
                *(_DWORD *)(v42 + 8) = *(unsigned __int16 *)(a3 + 4);
              if ( *(unsigned __int16 *)(a2 + 4) == *(_DWORD *)(*v40 + 12) )
                *(_DWORD *)(*v40 + 12) = *(unsigned __int16 *)(a3 + 4);
            }
            ++v40;
            --v41;
          }
          while ( v41 );
          v43 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v43 + 40) )
          {
            v44 = *(_QWORD *)(v43 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v43 + 24)) & *(_DWORD *)(v43 + 32));
            *(_DWORD *)v44 = 827214915;
            *(_QWORD *)(v44 + 8) = v39;
            *(_QWORD *)(v44 + 16) = 0LL;
            *(_QWORD *)(v44 + 24) = 0LL;
          }
          if ( (unsigned int)USBPORT_SetGlobalEndpointState(a1, v39, 17LL, 0LL) != 11 )
          {
            v50 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v50 + 40) )
            {
              v51 = *(_QWORD *)(v50 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v50 + 24)) & *(_DWORD *)(v50 + 32));
              *(_QWORD *)(v51 + 24) = 0LL;
              *(_DWORD *)v51 = 844262499;
              *(_QWORD *)(v51 + 8) = v33;
              *(_QWORD *)(v51 + 16) = v39;
            }
            if ( v31 )
              *(_WORD *)(v39 + 480) = *(_WORD *)(v31 + 8);
            if ( (*(_DWORD *)(v3 + 1320) & 0x400) != 0 )
              MPf_UsbxPokeEndpoint(v3, v39, *(_QWORD *)(v39 + 64));
            else
              MPf_PokeEndpoint(v3, v39);
            MPf_SetEndpointDataToggle(v3, v39);
            MPf_SetEndpointStatus(v3, v39);
            goto LABEL_36;
          }
          if ( v31 )
            *(_WORD *)(v39 + 480) = *(_WORD *)(v31 + 8);
          memset((void *)(v39 + 712), 0, *(unsigned int *)(v39 + 704));
          memset(*(void **)(v39 + 456), 0, *(unsigned int *)(v39 + 468));
          v45 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v45 + 40) )
          {
            v46 = *(_QWORD *)(v45 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v45 + 24)) & *(_DWORD *)(v45 + 32));
            *(_QWORD *)(v46 + 24) = 0LL;
            *(_DWORD *)v46 = 1330801763;
            *(_QWORD *)(v46 + 8) = v33;
            *(_QWORD *)(v46 + 16) = v39;
          }
          if ( (*(_DWORD *)(v3 + 1320) & 0x400) == 0 )
            MPf_QueryEndpointRequirements(v3, v39, v55);
          v47 = (unsigned int)MPx_OpenEndpoint(v3, v39) == 0;
          v29 = (_QWORD *)(a2 + 176);
          if ( v47 )
          {
            USBPORT_SetGlobalEndpointState(a1, v39, 7LL, v48);
            USBPORT_SetGlobalEndpointState(a1, v39, 4LL, v49);
            goto LABEL_36;
          }
        }
      }
    }
  }
  USBPORT_AddPipeHandle(a2);
  USBPORT_ClosePipe(a2, a1, a2 + 80);
  if ( *(_WORD *)(a2 + 4) )
  {
    USBPORT_FreeUsbAddress(a1);
    *(_WORD *)(a2 + 4) = 0;
  }
  USBPORT_ShiftBusContextDeviceHandleReference(a1, a2, a3);
  v52 = *(_QWORD *)(a2 + 64);
  if ( v52 )
  {
    LOBYTE(v54) = 0;
    USBPORT_DereferenceDeviceHandle(a1, v52, a2, 1651001427LL, v54);
  }
  v53 = *(_QWORD *)(a2 + 56);
  if ( v53 )
    USBPORT_DereferenceTt(a1, v53, a2, 1414821476LL);
  USBPORT_DeleteDeviceHandle(a1, a2, 7LL);
  return 0LL;
}
