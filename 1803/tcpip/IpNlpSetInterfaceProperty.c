/*
 * XREFs of IpNlpSetInterfaceProperty @ 0x1C01471C0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     IppFindInterfaceByRequest @ 0x1C0089760 (IppFindInterfaceByRequest.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IppPreProcessSetInterfaceProperty @ 0x1C014A440 (IppPreProcessSetInterfaceProperty.c)
 */

__int64 __fastcall IpNlpSetInterfaceProperty(__int64 a1, __int64 a2)
{
  __int64 InterfaceByRequest; // rax
  _QWORD *v5; // rdi
  unsigned int v7; // ebx
  _QWORD v8[9]; // [rsp+20h] [rbp-48h] BYREF

  memset(v8, 0, 0x38uLL);
  InterfaceByRequest = IppFindInterfaceByRequest(a1);
  v5 = (_QWORD *)InterfaceByRequest;
  if ( !InterfaceByRequest )
    return 3221226021LL;
  IppPreProcessSetInterfaceProperty(InterfaceByRequest, a2);
  v8[2] = v5[13];
  LODWORD(v8[3]) = *(_DWORD *)(a1 + 36);
  HIDWORD(v8[3]) = *(_DWORD *)a2;
  LODWORD(v8[4]) = *(_DWORD *)(a2 + 4);
  v8[5] = *(_QWORD *)(a2 + 8);
  LODWORD(v8[6]) = *(_DWORD *)(a2 + 16);
  v7 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v5[14] + 24LL) + 16LL))(v8);
  IppDereferenceInterface(v5);
  return v7;
}
