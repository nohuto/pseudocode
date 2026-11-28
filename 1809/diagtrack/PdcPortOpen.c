/*
 * XREFs of PdcPortOpen @ 0x1801EB368
 * Callers:
 *     Pdcv2ActivationClientRegister @ 0x1801EACB4 (Pdcv2ActivationClientRegister.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     RtlStringCchCopyW @ 0x1801EB1D4 (RtlStringCchCopyW.c)
 *     PdcpAlpcReleaseResources @ 0x1801EB8A8 (PdcpAlpcReleaseResources.c)
 */

__int64 __fastcall PdcPortOpen(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        _QWORD *a8)
{
  TP_CALLBACK_ENVIRON_V3 *v10; // rsi
  char *Heap; // rax
  char *v12; // rdi
  NTSTATUS v13; // ebx
  __int64 v14; // rax
  HANDLE *v15; // r14
  NTSTATUS v16; // eax
  PTP_POOL Threadpool; // rax
  ULONG_PTR BufferLength; // [rsp+68h] [rbp-A0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-98h] BYREF
  _PORT_MESSAGE ConnectionMessage; // [rsp+88h] [rbp-80h] BYREF
  int v22; // [rsp+B0h] [rbp-58h]
  int v23; // [rsp+B4h] [rbp-54h]
  int v24; // [rsp+C0h] [rbp-48h]
  int v25; // [rsp+C4h] [rbp-44h]
  char *v26; // [rsp+C8h] [rbp-40h]
  __int16 v27[278]; // [rsp+17Ch] [rbp+74h] BYREF
  _ALPC_PORT_ATTRIBUTES PortAttributes; // [rsp+3A8h] [rbp+2A0h] BYREF

  v10 = 0LL;
  *a8 = 0LL;
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xA0uLL);
  v12 = Heap;
  if ( Heap )
  {
    memset_0(Heap, 0, 0xA0uLL);
    v14 = *a4;
    *((_QWORD *)v12 + 18) = *a4;
    if ( v14 )
    {
      *(_DWORD *)v12 = 1348691024;
      *((_QWORD *)v12 + 17) = a3;
      *((_DWORD *)v12 + 38) = 1950565456;
      *((_DWORD *)v12 + 31) = 1;
      *((_QWORD *)v12 + 2) = 0LL;
      *((_QWORD *)v12 + 3) = 0LL;
      InitializeSRWLock((PSRWLOCK)v12 + 2);
      RtlInitUnicodeString(&DestinationString, L"\\PdcPort");
      memset_0(&PortAttributes, 0, sizeof(PortAttributes));
      PortAttributes.MaxPoolUsage = 0x20000LL;
      PortAttributes.Flags = 0x20000;
      PortAttributes.MaxMessageLength = 800LL;
      memset_0(&ConnectionMessage, 0, 0x320uLL);
      v22 = 0;
      v23 = 4;
      v24 = 77;
      v25 = 7;
      v26 = v12 + 152;
      if ( a7 )
        RtlStringCchCopyW(v27, 64LL, a7);
      BufferLength = 800LL;
      v15 = (HANDLE *)(v12 + 8);
      *(_QWORD *)&ConnectionMessage.u1.s1.DataLength = 52429560LL;
      ConnectionMessage.8 = 0uLL;
      v16 = ZwAlpcConnectPort(
              (PHANDLE)v12 + 1,
              &DestinationString,
              0LL,
              &PortAttributes,
              0xA0000u,
              0LL,
              &ConnectionMessage,
              &BufferLength,
              0LL,
              0LL,
              0LL);
      v13 = v16;
      if ( v16 == -1073741759 )
      {
        v13 = *(_DWORD *)v15;
        *v15 = 0LL;
      }
      else if ( v16 >= 0 )
      {
        if ( !*((_QWORD *)v12 + 18) )
          goto LABEL_14;
        Threadpool = CreateThreadpool(0LL);
        *((_QWORD *)v12 + 5) = Threadpool;
        if ( Threadpool )
        {
          v10 = (TP_CALLBACK_ENVIRON_V3 *)(v12 + 48);
          *((_QWORD *)v12 + 7) = 0LL;
          *((_DWORD *)v12 + 12) = 3;
          *((_QWORD *)v12 + 8) = 0LL;
          *((_QWORD *)v12 + 9) = 0LL;
          *((_QWORD *)v12 + 10) = 0LL;
          *((_QWORD *)v12 + 11) = 0LL;
          *((_QWORD *)v12 + 12) = 0LL;
          *((_DWORD *)v12 + 26) = 0;
          *((_DWORD *)v12 + 27) = 1;
          *((_DWORD *)v12 + 28) = 72;
          *((_QWORD *)v12 + 7) = *((_QWORD *)v12 + 5);
        }
        v13 = TpAllocAlpcCompletion((PTP_ALPC *)v12 + 4, *v15, PdcpAlpcCallback, v12, v10);
        if ( v13 >= 0 )
        {
LABEL_14:
          *a8 = v12;
          v13 = 0;
        }
      }
    }
    else
    {
      v13 = -1073741583;
    }
  }
  else
  {
    v13 = -1073741801;
  }
  if ( v13 < 0 && v12 )
    PdcpAlpcReleaseResources(v12);
  return (unsigned int)v13;
}
