/*
 * XREFs of sub_1C002FA50 @ 0x1C002FA50
 * Callers:
 *     sub_1C00168B8 @ 0x1C00168B8 (sub_1C00168B8.c)
 *     sub_1C002AAD0 @ 0x1C002AAD0 (sub_1C002AAD0.c)
 *     sub_1C002B9B0 @ 0x1C002B9B0 (sub_1C002B9B0.c)
 *     sub_1C002F15C @ 0x1C002F15C (sub_1C002F15C.c)
 *     sub_1C002F72C @ 0x1C002F72C (sub_1C002F72C.c)
 *     sub_1C002F960 @ 0x1C002F960 (sub_1C002F960.c)
 * Callees:
 *     sub_1C0003880 @ 0x1C0003880 (sub_1C0003880.c)
 *     sub_1C0015544 @ 0x1C0015544 (sub_1C0015544.c)
 */

__int64 __fastcall sub_1C002FA50(__int64 a1, ULONG_PTR a2)
{
  __int64 v2; // rdi
  __int64 v5; // rax
  __int64 result; // rax
  int v7; // edx
  int v8; // r8d
  int v9; // r9d
  int Timeout; // [rsp+20h] [rbp-48h]
  struct _KEVENT Event; // [rsp+40h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  memset(&Event, 0, sizeof(Event));
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v5 = *(_QWORD *)(a2 + 184);
  *(_QWORD *)(v5 - 16) = sub_1C0001A80;
  *(_QWORD *)(v5 - 8) = &Event;
  *(_BYTE *)(v5 - 69) = -32;
  result = sub_1C0003880(a1, a2);
  if ( (_DWORD)result == 259 )
  {
    if ( KeWaitForSingleObject(&Event, Executive, 0, 0, &::Timeout) == 258 )
    {
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
        sub_1C0015544(*(_QWORD *)(v2 + 632), v7, v8, v9, Timeout, *(_QWORD *)(v2 + 32), a1, a2);
      IoCancelIrp((PIRP)a2);
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      result = *(unsigned int *)(a2 + 48);
      if ( (_DWORD)result == -1073741536 )
        result = 3221225653LL;
      *(_DWORD *)(a2 + 48) = result;
    }
    else
    {
      return *(unsigned int *)(a2 + 48);
    }
  }
  return result;
}
