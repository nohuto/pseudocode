/*
 * XREFs of FlTeredoPortNotifyChangeAtPassive @ 0x1C01A59B0
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C005BA60 (RoReferenceEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A0340 (memset.c)
 */

void __fastcall FlTeredoPortNotifyChangeAtPassive(PDEVICE_OBJECT DeviceObject, char *Context)
{
  __int64 v3; // rsi
  char v4; // al
  _QWORD *v5; // r8
  int v6; // r9d
  unsigned int v7; // edi
  __int64 v8; // xmm1_8
  __int128 v9; // xmm0
  _OWORD v10[4]; // [rsp+20h] [rbp-48h] BYREF

  memset(v10, 0, sizeof(v10));
  v3 = *(_QWORD *)(*(_QWORD *)Context + 224LL) + 112LL;
  if ( RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)Context + 232LL)) )
  {
    v4 = RoReferenceEx((volatile signed __int32 *)v3);
    v7 = v6 - 2;
    if ( v4 )
    {
      v8 = *((_QWORD *)Context + 5);
      WORD5(v10[0]) = v6;
      HIDWORD(v10[3]) = v6;
      v10[1] = 0LL;
      v9 = *(_OWORD *)(Context + 24);
      *(_QWORD *)&v10[0] = *v5;
      HIDWORD(v10[0]) = *((_DWORD *)Context + 4);
      v10[2] = v9;
      WORD4(v10[0]) = v6 - 2 + 5;
      *(_QWORD *)&v10[3] = v8;
      DWORD2(v10[3]) = 1;
      (*(void (__fastcall **)(_OWORD *))(v5[1] + 8LL))(v10);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v3, v7) == v7 + 5 )
        KeSetEvent((PRKEVENT)(v3 + 8), 0, 0);
    }
    _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)Context + 232LL), v7);
  }
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 1));
  ExFreePoolWithTag(Context, 0x676E7049u);
}
