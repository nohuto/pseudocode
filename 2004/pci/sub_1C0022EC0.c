/*
 * XREFs of sub_1C0022EC0 @ 0x1C0022EC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C0023A64 @ 0x1C0023A64 (sub_1C0023A64.c)
 *     sub_1C0067AD8 @ 0x1C0067AD8 (sub_1C0067AD8.c)
 *     sub_1C0067B30 @ 0x1C0067B30 (sub_1C0067B30.c)
 *     sub_1C0067E20 @ 0x1C0067E20 (sub_1C0067E20.c)
 *     sub_1C0067E88 @ 0x1C0067E88 (sub_1C0067E88.c)
 */

ULONG __fastcall sub_1C0022EC0(__int64 a1, __int64 a2)
{
  _DWORD *v3; // rsi
  __int64 v4; // rcx
  __int64 v5; // r12
  unsigned __int8 *v6; // r15
  int v7; // r13d
  __int64 v8; // rbx
  __int64 v9; // r14
  int v10; // edx
  __int16 v11; // ax
  __m128 *v12; // r12
  __int64 ErrorSource; // rax
  __int64 v15; // rcx
  __int64 v16; // [rsp+58h] [rbp-90h]
  __m128 v17[5]; // [rsp+60h] [rbp-88h] BYREF

  sub_1C000FAC0(v17, 0, 0x4CuLL);
  v3 = *(_DWORD **)(a2 + 24);
  DbgPrint("%s: enter... ExpressBridge: 0x%p\n", "ExpressPcProcessWorkQueueItem", v3);
  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 200LL);
  v5 = v4 + 192;
  v16 = v4 + 192;
  sub_1C000AB60(*(_QWORD *)(v4 + 8), (unsigned __int8 *)(v4 + 192), *(unsigned __int16 *)(v4 + 114), 0xCu);
  v6 = (unsigned __int8 *)(v5 + 8);
  sub_1C000AB60(
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 200LL) + 8LL),
    (unsigned __int8 *)(v5 + 8),
    *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 200LL) + 114LL) + 8,
    2u);
  if ( (*(_BYTE *)(v5 + 8) & 1) == 0 )
    goto LABEL_19;
  v7 = sub_1C0067AD8(v5);
  DbgPrint("%s: trigger reason 0x%x...\n", "ExpressPcProcessWorkQueueItem", v7);
  DbgPrint("%s: invalidate bus relations...\n", "ExpressPcProcessWorkQueueItem");
  v8 = **((_QWORD **)v3 + 1);
  IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(v8 + 280), BusRelations);
  LODWORD(v9) = 0;
  DbgPrint("%s: wait for tear down...\n", "ExpressPcProcessWorkQueueItem");
  if ( (unsigned __int8)sub_1C0067E20(v8) )
  {
    DbgPrint("%s: tear down complete\n", "ExpressPcProcessWorkQueueItem");
    if ( *v3 == 4 )
    {
      DbgPrint("%s: root port... wait for RpBusy...\n", "ExpressPcProcessWorkQueueItem");
      while ( 1 )
      {
        sub_1C000AB60(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 200LL) + 8LL),
          (unsigned __int8 *)(v5 + 8),
          *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 200LL) + 114LL) + 8,
          2u);
        v11 = *(_WORD *)v6;
        if ( (*(_WORD *)v6 & 0x10) == 0 )
          break;
        KeStallExecutionProcessor(0x32u);
      }
    }
    else
    {
      v11 = *(_WORD *)(v5 + 8);
    }
    if ( (v11 & 1) == 0 )
    {
      DbgPrint("%s: clear DPC condition...\n", "ExpressPcProcessWorkQueueItem");
      *(_WORD *)v6 = *(_WORD *)v6 & 0xFFF6 | 1;
      sub_1C000A2E0(
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 200LL) + 8LL),
        (unsigned __int8 *)(v5 + 8),
        *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 200LL) + 114LL) + 8,
        2u);
    }
    sub_1C0067E88();
    if ( (unsigned int)(v7 - 1) <= 1 )
    {
      v9 = sub_1C0023A64(*(_QWORD *)(**((_QWORD **)v3 + 1) + 104LL), *(unsigned int *)(**((_QWORD **)v3 + 1) + 292LL));
    }
    else
    {
      if ( v7 && v7 != 4 )
        goto LABEL_15;
      v9 = *(_QWORD *)(a2 + 32);
    }
  }
  else
  {
    DbgPrint("%s: tear down did not complete!\n", "ExpressPcProcessWorkQueueItem");
    v9 = *(_QWORD *)(a2 + 32);
  }
  if ( v9 )
  {
    v15 = *(_QWORD *)(v9 + 200);
    LODWORD(v12) = v15 + 116;
    sub_1C000AB60(*(_QWORD *)(v15 + 8), (unsigned __int8 *)(v15 + 116), *(unsigned __int16 *)(v15 + 112), 0x2Cu);
    goto LABEL_16;
  }
LABEL_15:
  v12 = v17;
LABEL_16:
  if ( v3[33] == 1 && v3 != (_DWORD *)-1108LL )
  {
    v3[299] = *v3;
    sub_1C0067B30(v9, v10, (_DWORD)v3 + 1108, (_DWORD)v12, v16);
    ErrorSource = WheaGetErrorSource((unsigned int)v3[283]);
    PshedRetrieveErrorInfo(v3 + 277, ErrorSource);
    WheaReportHwError(v3 + 277);
  }
LABEL_19:
  _InterlockedExchange((volatile __int32 *)(a2 + 16), 0);
  _InterlockedAnd(v3 + 442, 0xFFFFFFF7);
  if ( (*v6 & 1) == 0 )
  {
    *(_WORD *)v6 = 8;
    sub_1C000A2E0(
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 200LL) + 8LL),
      v6,
      *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 200LL) + 114LL) + 8,
      2u);
  }
  return DbgPrint("%s: done\n", "ExpressPcProcessWorkQueueItem");
}
