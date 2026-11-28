/*
 * XREFs of FlTeredoNotifyChangeAtPassive @ 0x1C01B4770
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C007E2B4 (RoReferenceEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

void __fastcall FlTeredoNotifyChangeAtPassive(PDEVICE_OBJECT DeviceObject, char *Context)
{
  __int64 v3; // rsi
  _QWORD *v4; // r8
  __int128 v5; // xmm0
  int v6; // eax
  __int64 v7; // xmm1_8
  _OWORD v8[4]; // [rsp+20h] [rbp-48h] BYREF

  memset(v8, 0, sizeof(v8));
  v3 = *(_QWORD *)(*(_QWORD *)Context + 224LL) + 80LL;
  if ( RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)Context + 232LL)) )
  {
    if ( RoReferenceEx((volatile signed __int32 *)v3) )
    {
      v5 = *(_OWORD *)(Context + 24);
      *(_QWORD *)&v8[0] = *v4;
      v6 = *((_DWORD *)Context + 4);
      v7 = *((_QWORD *)Context + 5);
      WORD4(v8[0]) = 1;
      DWORD2(v8[3]) = 1;
      HIDWORD(v8[0]) = v6;
      v8[2] = v5;
      *(_QWORD *)&v8[3] = v7;
      (*(void (__fastcall **)(_OWORD *))(v4[1] + 8LL))(v8);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v3, 0xFFFFFFFE) == 3 )
        KeSetEvent((PRKEVENT)(v3 + 8), 0, 0);
    }
    _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)Context + 232LL), 0xFFFFFFFE);
  }
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 1));
  ExFreePoolWithTag(Context, 0x676E6C46u);
}
