/*
 * XREFs of sub_1C002F960 @ 0x1C002F960
 * Callers:
 *     sub_1C002F4E8 @ 0x1C002F4E8 (sub_1C002F4E8.c)
 * Callees:
 *     sub_1C001435C @ 0x1C001435C (sub_1C001435C.c)
 *     sub_1C001592C @ 0x1C001592C (sub_1C001592C.c)
 *     sub_1C002F72C @ 0x1C002F72C (sub_1C002F72C.c)
 *     sub_1C002FA50 @ 0x1C002FA50 (sub_1C002FA50.c)
 */

__int64 __fastcall sub_1C002F960(_QWORD *a1)
{
  _QWORD *v1; // rbx
  PIRP Irp; // rax
  _IRP *v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned int v8; // ebx
  const char *v10; // r8
  __int64 v11; // rdx

  v1 = a1 + 2;
  Irp = IoAllocateIrp(*(_BYTE *)(*a1 + 76LL), 0);
  v4 = Irp;
  if ( !Irp )
  {
    v8 = -1073741670;
    sub_1C001592C();
    return v8;
  }
  v5 = *((_QWORD *)Irp + 23);
  *(_BYTE *)(v5 - 72) = 15;
  *(_DWORD *)(v5 - 48) = 720899;
  *((_QWORD *)Irp + 14) = v1;
  *(_QWORD *)(v5 - 40) = 0LL;
  *(_DWORD *)(v5 - 64) = 9;
  if ( (unsigned int)sub_1C002FA50(*a1, Irp) )
    goto LABEL_9;
  if ( *((_QWORD *)v4 + 7) != 9LL )
  {
    v10 = "Returned size invalid";
    v11 = 720899LL;
    v7 = (__int64)a1;
    goto LABEL_12;
  }
  v6 = *((_QWORD *)v4 + 23);
  *(_DWORD *)(v6 - 48) = 720935;
  *((_QWORD *)v4 + 14) = (char *)a1 + 28;
  *(_DWORD *)(v6 - 64) = 32;
  if ( (int)sub_1C002FA50(*a1, v4) < 0 )
  {
LABEL_9:
    v8 = -1073741668;
    goto LABEL_7;
  }
  v7 = (__int64)a1;
  if ( *((_BYTE *)v1 + 6) != 34 )
  {
    v10 = "Returned non-report descriptor";
    v11 = 720935LL;
LABEL_12:
    v8 = -1073741668;
    sub_1C001435C(v7, v11, (__int64)v10);
    goto LABEL_7;
  }
  v8 = sub_1C002F72C((__int64)a1, (__int64)v4, *(unsigned __int16 *)((char *)v1 + 7));
LABEL_7:
  IoFreeIrp(v4);
  return v8;
}
