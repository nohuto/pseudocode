/*
 * XREFs of sub_1C004E780 @ 0x1C004E780
 * Callers:
 *     sub_1C000C760 @ 0x1C000C760 (sub_1C000C760.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall sub_1C004E780(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  __int64 v5; // rax
  __int64 v7; // rax
  NTSTATUS result; // eax
  __int64 v9; // rcx
  __int64 v10; // rax
  struct _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  v5 = *(_QWORD *)(a2 + 184);
  memset(&Event, 0, sizeof(Event));
  *(_OWORD *)(v5 - 72) = *(_OWORD *)v5;
  *(_OWORD *)(v5 - 56) = *(_OWORD *)(v5 + 16);
  *(_OWORD *)(v5 - 40) = *(_OWORD *)(v5 + 32);
  *(_QWORD *)(v5 - 24) = *(_QWORD *)(v5 + 48);
  *(_BYTE *)(v5 - 69) = 0;
  if ( a3 )
  {
    if ( a4 )
    {
      v9 = a1 + 72;
      *(_BYTE *)(v9 + 24) = 1;
      *(_QWORD *)v9 = a2;
      *(_QWORD *)(v9 + 8) = *(_QWORD *)(a2 + 184);
      *(_QWORD *)(v9 + 16) = a4;
      v10 = *(_QWORD *)(a2 + 184);
      *(_QWORD *)(v10 - 16) = sub_1C000EDD0;
      *(_QWORD *)(v10 - 8) = v9;
      *(_BYTE *)(v10 - 69) = -32;
    }
    return IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 272), (PIRP)a2);
  }
  else
  {
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    v7 = *(_QWORD *)(a2 + 184);
    *(_QWORD *)(v7 - 16) = sub_1C000E430;
    *(_QWORD *)(v7 - 8) = &Event;
    *(_BYTE *)(v7 - 69) = -32;
    result = IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 272), (PIRP)a2);
    if ( result == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      return *(_DWORD *)(a2 + 48);
    }
  }
  return result;
}
