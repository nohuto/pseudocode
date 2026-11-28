/*
 * XREFs of sub_1C0002E00 @ 0x1C0002E00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0002D98 @ 0x1C0002D98 (sub_1C0002D98.c)
 *     sub_1C0003090 @ 0x1C0003090 (sub_1C0003090.c)
 *     sub_1C00031C0 @ 0x1C00031C0 (sub_1C00031C0.c)
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C0014100 @ 0x1C0014100 (sub_1C0014100.c)
 */

__int64 __fastcall sub_1C0002E00(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v5; // rax
  POWER_STATE v7; // ebx
  int v8; // ebp
  __int64 v9; // rcx
  int v10; // r9d
  NTSTATUS v11; // eax
  int v12; // edx
  NTSTATUS v13; // ebx
  PIRP *Irp; // [rsp+28h] [rbp-20h]
  int SystemState; // [rsp+30h] [rbp-18h]

  v5 = *(_QWORD *)(a2 + 184);
  if ( *(int *)(a2 + 48) < 0 )
  {
    sub_1C0014100(*(_QWORD *)(a3 + 1368), a2, a3, a4);
    v13 = *(_DWORD *)(a2 + 48);
    goto LABEL_13;
  }
  v7.SystemState = PowerSystemWorking;
  if ( *(_BYTE *)(a2 + 65) )
    *(_BYTE *)(v5 + 3) |= 1u;
  v8 = *(_DWORD *)(v5 + 24);
  if ( v8 != 1 )
  {
    if ( (unsigned int)(v8 - 2) <= 4 )
    {
      v7.SystemState = sub_1C0002D98(a3, v8);
      v9 = *(_QWORD *)(a3 + 1368);
      v10 = 42;
      SystemState = v7.SystemState;
      goto LABEL_7;
    }
    v13 = *(_DWORD *)(a2 + 48);
LABEL_13:
    *(_DWORD *)(a2 + 48) = v13;
    PoStartNextPowerIrp((PIRP)a2);
    IofCompleteRequest((PIRP)a2, 0);
    sub_1C00031C0(a3, a2);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 200), (PVOID)a2, 0x20u);
    return 3221225494LL;
  }
  v9 = *(_QWORD *)(a3 + 1368);
  v10 = 43;
  SystemState = 1;
LABEL_7:
  sub_1C0003090(v9, a2, a3, v10);
  v11 = PoRequestPowerIrp(
          *(PDEVICE_OBJECT *)(a3 + 32),
          3u,
          v7,
          (PREQUEST_POWER_COMPLETE)CompletionFunction,
          (PVOID)a2,
          0LL);
  v13 = v11;
  if ( v11 != 259 )
  {
    LODWORD(Irp) = v11;
    LOBYTE(v12) = 2;
    sub_1C00066F0(*(_QWORD *)(a3 + 1368), v12, 8, 44, (__int64)&unk_1C0015298, Irp, SystemState);
    goto LABEL_13;
  }
  return 3221225494LL;
}
