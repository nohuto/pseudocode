/*
 * XREFs of FlTeredoPortNotifyChangeAtPassive @ 0x1C01B4930
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C007E2B4 (RoReferenceEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

void __fastcall FlTeredoPortNotifyChangeAtPassive(PDEVICE_OBJECT DeviceObject, char *Context)
{
  __int64 v3; // rsi
  _QWORD *v4; // r8
  __int128 v5; // xmm0
  __int64 v6; // xmm1_8
  _OWORD v7[4]; // [rsp+20h] [rbp-48h] BYREF

  memset(v7, 0, sizeof(v7));
  v3 = *(_QWORD *)(*(_QWORD *)Context + 224LL) + 112LL;
  if ( RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)Context + 232LL)) )
  {
    if ( RoReferenceEx((volatile signed __int32 *)v3) )
    {
      v5 = *(_OWORD *)(Context + 24);
      *(_QWORD *)&v7[0] = *v4;
      v6 = *((_QWORD *)Context + 5);
      HIDWORD(v7[0]) = *((_DWORD *)Context + 4);
      v7[2] = v5;
      WORD4(v7[0]) = 3;
      *(_QWORD *)&v7[3] = v6;
      DWORD2(v7[3]) = 1;
      (*(void (__fastcall **)(_OWORD *))(v4[1] + 8LL))(v7);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v3, 0xFFFFFFFE) == 3 )
        KeSetEvent((PRKEVENT)(v3 + 8), 0, 0);
    }
    _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)Context + 232LL), 0xFFFFFFFE);
  }
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 1));
  ExFreePoolWithTag(Context, 0x676E7049u);
}
