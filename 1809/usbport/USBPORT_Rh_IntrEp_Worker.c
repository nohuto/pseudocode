/*
 * XREFs of USBPORT_Rh_IntrEp_Worker @ 0x1C000D244
 * Callers:
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x1C000CC90 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 * Callees:
 *     USBPORT_AcquireEpListLock @ 0x1C000B254 (USBPORT_AcquireEpListLock.c)
 *     USBPORT_RootHub_Endpoint1_Peek @ 0x1C000CE84 (USBPORT_RootHub_Endpoint1_Peek.c)
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1C0012F30 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_RootHub_Endpoint1 @ 0x1C0018F04 (USBPORT_RootHub_Endpoint1.c)
 *     USBPORT_RHStatus_TO_USBDStatus @ 0x1C00197F4 (USBPORT_RHStatus_TO_USBDStatus.c)
 *     __security_check_cookie @ 0x1C0022960 (__security_check_cookie.c)
 *     memset @ 0x1C0022DC0 (memset.c)
 */

__int64 __fastcall USBPORT_Rh_IntrEp_Worker(_QWORD *Object, ULONG_PTR BugCheckParameter2)
{
  ULONG_PTR v4; // rsi
  __int64 result; // rax
  __int64 v6; // r8
  __int64 v7; // r10
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rdx
  ULONG_PTR v14; // rbx
  __int64 v15; // rcx
  unsigned int v16; // eax
  __int64 v17; // rsi
  __int64 v18; // rdx
  __int64 v19; // r8
  char v20; // [rsp+20h] [rbp-58h]
  KIRQL v21[4]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v22; // [rsp+34h] [rbp-44h] BYREF
  _DWORD v23[8]; // [rsp+38h] [rbp-40h] BYREF

  memset(v23, 0, sizeof(v23));
  USBPORT_AssertSig(BugCheckParameter2);
  v4 = Object[8];
  USBPORT_AssertSig(v4);
  v22 = 32;
  result = USBPORT_RootHub_Endpoint1_Peek((__int64)Object, BugCheckParameter2, v23, &v22);
  v6 = Object[8];
  v7 = (int)result;
  if ( *(_QWORD *)(v6 + 40) )
  {
    v8 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_QWORD *)(v8 + 16) = v23;
    result = v22;
    *(_QWORD *)(v8 + 24) = v22;
    *(_DWORD *)v8 = 829912169;
    *(_QWORD *)(v8 + 8) = v7;
  }
  if ( (_DWORD)v7 != 1 )
  {
    v9 = Object[8];
    if ( *(_QWORD *)(v9 + 40) )
    {
      v10 = *(_QWORD *)(v9 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
      *(_DWORD *)v10 = 846689385;
      *(_QWORD *)(v10 + 8) = 0LL;
      *(_QWORD *)(v10 + 16) = v7;
      *(_QWORD *)(v10 + 24) = 0LL;
    }
    result = (__int64)IoCsqRemoveNextIrp((PIO_CSQ)(v4 + 4872), 0LL);
    v11 = Object[8];
    if ( *(_QWORD *)(v11 + 40) )
    {
      v12 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_DWORD *)v12 = 863466601;
      *(_QWORD *)(v12 + 8) = result;
      *(_QWORD *)(v12 + 16) = 0LL;
      *(_QWORD *)(v12 + 24) = 0LL;
    }
    if ( result )
    {
      v13 = Object[8];
      v14 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(result + 184) + 8LL) + 64LL);
      if ( *(_QWORD *)(v13 + 40) )
      {
        v15 = *(_QWORD *)(v13 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
        *(_DWORD *)v15 = 880243817;
        *(_QWORD *)(v15 + 8) = v14;
        *(_QWORD *)(v15 + 16) = 0LL;
        *(_QWORD *)(v15 + 24) = result;
      }
      USBPORT_AssertSig(v14);
      v16 = USBPORT_RootHub_Endpoint1(Object, v14, v23, v22);
      v17 = (int)USBPORT_RHStatus_TO_USBDStatus(v16);
      USBPORT_AcquireEpListLock((__int64)Object, v21);
      v18 = Object[8];
      if ( *(_QWORD *)(v18 + 40) )
      {
        v19 = *(_QWORD *)(v18 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
        *(_DWORD *)v19 = 897021033;
        *(_QWORD *)(v19 + 8) = v14;
        *(_QWORD *)(v19 + 16) = v17;
        *(_QWORD *)(v19 + 24) = 0LL;
      }
      v20 = v21[0];
      *(_DWORD *)(v14 + 200) = v17;
      return USBPORT_Core_iCompleteDoneTransfer(Object, v20);
    }
  }
  return result;
}
