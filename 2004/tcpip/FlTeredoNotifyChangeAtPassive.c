/*
 * XREFs of FlTeredoNotifyChangeAtPassive @ 0x1C01A57D0
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C005BA60 (RoReferenceEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A0340 (memset.c)
 */

void __fastcall FlTeredoNotifyChangeAtPassive(PDEVICE_OBJECT DeviceObject, char *Context)
{
  __int64 v3; // rsi
  char v4; // al
  _QWORD *v5; // r8
  int v6; // r9d
  unsigned int v7; // edi
  __int64 v8; // xmm1_8
  __int128 v9; // xmm0
  int v10; // eax
  _OWORD v11[4]; // [rsp+20h] [rbp-48h] BYREF

  memset(v11, 0, sizeof(v11));
  v3 = *(_QWORD *)(*(_QWORD *)Context + 224LL) + 80LL;
  if ( RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)Context + 232LL)) )
  {
    v4 = RoReferenceEx((volatile signed __int32 *)v3);
    v7 = v6 - 2;
    if ( v4 )
    {
      v8 = *((_QWORD *)Context + 5);
      WORD5(v11[0]) = v6;
      v11[1] = 0LL;
      v9 = *(_OWORD *)(Context + 24);
      HIDWORD(v11[3]) = v6;
      *(_QWORD *)&v11[0] = *v5;
      v10 = *((_DWORD *)Context + 4);
      WORD4(v11[0]) = v6 - 2 + 3;
      DWORD2(v11[3]) = v7 + 3;
      HIDWORD(v11[0]) = v10;
      v11[2] = v9;
      *(_QWORD *)&v11[3] = v8;
      (*(void (__fastcall **)(_OWORD *))(v5[1] + 8LL))(v11);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v3, v7) == 3 )
        KeSetEvent((PRKEVENT)(v3 + 8), 0, 0);
    }
    _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)Context + 232LL), v7);
  }
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 1));
  ExFreePoolWithTag(Context, 0x676E6C46u);
}
