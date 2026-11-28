/*
 * XREFs of sub_1C0003BD0 @ 0x1C0003BD0
 * Callers:
 *     sub_1C0001010 @ 0x1C0001010 (sub_1C0001010.c)
 * Callees:
 *     sub_1C0004300 @ 0x1C0004300 (sub_1C0004300.c)
 *     sub_1C0005470 @ 0x1C0005470 (sub_1C0005470.c)
 *     sub_1C0005790 @ 0x1C0005790 (sub_1C0005790.c)
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C00143CC @ 0x1C00143CC (sub_1C00143CC.c)
 */

NTSTATUS __fastcall sub_1C0003BD0(PVOID Context, _IRP *Irp, int a3)
{
  __int64 v3; // rbx
  _IRP *v5; // rdi
  int v6; // ecx
  int v7; // r8d
  __int64 v8; // rcx
  __int64 v9; // r10
  int v10; // edx
  int v11; // edx
  __int64 v12; // rax
  __int64 v13; // rbx
  NTSTATUS v14; // eax
  int v15; // edx
  int v17; // eax
  KIRQL v18; // al
  unsigned int v19; // ecx
  char v20; // r14
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rbx
  NTSTATUS v24; // eax
  int v25; // edx
  __int64 v26; // rax
  __int64 v27; // rax
  BOOLEAN InvokeOnError[8]; // [rsp+28h] [rbp-20h]
  BOOLEAN InvokeOnErrora[8]; // [rsp+28h] [rbp-20h]
  char InvokeOnCancel; // [rsp+30h] [rbp-18h]

  v3 = *((_QWORD *)Irp + 23);
  v5 = Irp;
  v6 = *(_DWORD *)(v3 + 16);
  if ( v6 )
  {
    if ( v6 == 1 )
    {
      v7 = *(_DWORD *)(v3 + 24);
      v8 = *((_QWORD *)Context + 171);
      if ( v7 == 1 )
      {
        InvokeOnCancel = (char)Irp;
        LOBYTE(Irp) = 4;
        sub_1C0005790(v8, (_DWORD)Irp, 3, 49, (__int64)&unk_1C0015298, (char)Context, InvokeOnCancel);
      }
      else
      {
        v9 = *((_QWORD *)Context + 4);
        v10 = v7 - 2;
        if ( v7 == 2 )
        {
          LOBYTE(v10) = 4;
          sub_1C0005790(v8, v10, 3, 50, (__int64)&unk_1C0015298, v9, (char)v5);
          PoSetPowerState(*((PDEVICE_OBJECT *)Context + 4), *(POWER_STATE_TYPE *)(v3 + 16), *(POWER_STATE *)(v3 + 24));
          *((_DWORD *)Context + 1) = 2;
          *((_DWORD *)Context + 144) = 1;
        }
        else
        {
          v11 = v7 - 3;
          if ( v7 == 3 )
          {
            sub_1C0005790(v8, 4, 3, 51, (__int64)&unk_1C0015298, v9, (char)v5);
            PoSetPowerState(*((PDEVICE_OBJECT *)Context + 4), *(POWER_STATE_TYPE *)(v3 + 16), *(POWER_STATE *)(v3 + 24));
            *((_DWORD *)Context + 1) = 3;
            *((_DWORD *)Context + 144) = 1;
          }
          else
          {
            if ( v7 == 4 )
            {
              LOBYTE(v11) = 4;
              sub_1C0005790(v8, v11, 3, 52, (__int64)&unk_1C0015298, v9, (char)v5);
              PoSetPowerState(
                *((PDEVICE_OBJECT *)Context + 4),
                *(POWER_STATE_TYPE *)(v3 + 16),
                *(POWER_STATE *)(v3 + 24));
              *((_DWORD *)Context + 1) = 4;
            }
            else
            {
              sub_1C0005470(v8, v11, v7, 53);
              *((_DWORD *)Context + 1) = *(_DWORD *)(v3 + 24);
            }
            *((_DWORD *)Context + 144) = 1;
          }
        }
      }
      v12 = *((_QWORD *)v5 + 23);
      *(_OWORD *)(v12 - 72) = *(_OWORD *)v12;
      *(_OWORD *)(v12 - 56) = *(_OWORD *)(v12 + 16);
      *(_OWORD *)(v12 - 40) = *(_OWORD *)(v12 + 32);
      *(_QWORD *)(v12 - 24) = *(_QWORD *)(v12 + 48);
      *(_BYTE *)(v12 - 69) = 0;
      v13 = *((_QWORD *)Context + 171);
      v14 = IoSetCompletionRoutineEx(
              *((PDEVICE_OBJECT *)Context + 4),
              v5,
              (PIO_COMPLETION_ROUTINE)CompletionRoutine,
              Context,
              1u,
              1u,
              1u);
      if ( v14 < 0 )
      {
        *(_DWORD *)InvokeOnError = v14;
        LOBYTE(v15) = 3;
        sub_1C00066F0(v13, v15, 1, 57, (__int64)&unk_1C00154C8, *(_QWORD *)InvokeOnError);
        v26 = *((_QWORD *)v5 + 23);
        *(_QWORD *)(v26 - 16) = CompletionRoutine;
        *(_QWORD *)(v26 - 8) = Context;
        *(_BYTE *)(v26 - 69) = -32;
      }
      return PoCallDriver(*((PDEVICE_OBJECT *)Context + 5), v5);
    }
    else
    {
      return 0;
    }
  }
  else
  {
    sub_1C0005470(*((_QWORD *)Context + 171), (_DWORD)Irp, a3, 48);
    v17 = *(_DWORD *)(v3 + 24);
    if ( v17 != 1 )
    {
      v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 43);
      v19 = *((_DWORD *)Context + 307);
      if ( (v19 & 4) != 0 )
      {
        v19 = v19 & 0xFFFFFFFA | 1;
        *((_DWORD *)Context + 307) = v19;
      }
      if ( (v19 & 1) != 0 )
      {
        v20 = 0;
      }
      else
      {
        v20 = 1;
        *((_DWORD *)Context + 307) = v19 | 1;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)Context + 43, v18);
      if ( v20 )
        sub_1C00143CC(Context, v21, 1347637332LL);
      LOBYTE(v21) = 1;
      sub_1C0004300(Context, v21);
      v17 = *(_DWORD *)(v3 + 24);
    }
    *((_DWORD *)Context + 2) = v17;
    v22 = *((_QWORD *)v5 + 23);
    *(_OWORD *)(v22 - 72) = *(_OWORD *)v22;
    *(_OWORD *)(v22 - 56) = *(_OWORD *)(v22 + 16);
    *(_OWORD *)(v22 - 40) = *(_OWORD *)(v22 + 32);
    *(_QWORD *)(v22 - 24) = *(_QWORD *)(v22 + 48);
    *(_BYTE *)(v22 - 69) = 0;
    v23 = *((_QWORD *)Context + 171);
    v24 = IoSetCompletionRoutineEx(
            *((PDEVICE_OBJECT *)Context + 4),
            v5,
            (PIO_COMPLETION_ROUTINE)sub_1C0002ED0,
            Context,
            1u,
            1u,
            1u);
    if ( v24 < 0 )
    {
      *(_DWORD *)InvokeOnErrora = v24;
      LOBYTE(v25) = 3;
      sub_1C00066F0(v23, v25, 1, 57, (__int64)&unk_1C00154C8, *(_QWORD *)InvokeOnErrora);
      v27 = *((_QWORD *)v5 + 23);
      *(_QWORD *)(v27 - 16) = sub_1C0002ED0;
      *(_QWORD *)(v27 - 8) = Context;
      *(_BYTE *)(v27 - 69) = -32;
    }
    *(_BYTE *)(*((_QWORD *)v5 + 23) + 3LL) |= 1u;
    PoCallDriver(*((PDEVICE_OBJECT *)Context + 5), v5);
    return 259;
  }
}
