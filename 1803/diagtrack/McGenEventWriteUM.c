/*
 * XREFs of McGenEventWriteUM @ 0x18003C18C
 * Callers:
 *     McTemplateU0zqqd @ 0x18003C1FC (McTemplateU0zqqd.c)
 *     McTemplateU0zqg @ 0x1800401D4 (McTemplateU0zqg.c)
 *     McTemplateU0zQ4 @ 0x18004AC20 (McTemplateU0zQ4.c)
 *     McTemplateU0zz @ 0x18005FD48 (McTemplateU0zz.c)
 *     McTemplateU0zx @ 0x18006A528 (McTemplateU0zx.c)
 *     McTemplateU0zxxqqq @ 0x18006A5C4 (McTemplateU0zxxqqq.c)
 *     McTemplateU0zq @ 0x18007CE04 (McTemplateU0zq.c)
 *     McTemplateU0zt @ 0x1800891D4 (McTemplateU0zt.c)
 *     McTemplateU0zztx @ 0x1800B6408 (McTemplateU0zztx.c)
 *     McTemplateU0qqz @ 0x1800C2ADC (McTemplateU0qqz.c)
 *     McTemplateU0zzq @ 0x1800C2B58 (McTemplateU0zzq.c)
 *     McTemplateU0zzqq @ 0x1800C2C20 (McTemplateU0zzqq.c)
 *     McTemplateU0zzqqq @ 0x1800C2CFC (McTemplateU0zzqqq.c)
 *     McTemplateU0jjzqqqqqqqqqqczzzzzzzzzzzzzzzzzqNR31 @ 0x1800FE8B8 (McTemplateU0jjzqqqqqqqqqqczzzzzzzzzzzzzzzzzqNR31.c)
 *     McTemplateU0jxqNR2j @ 0x18010974C (McTemplateU0jxqNR2j.c)
 *     McTemplateU0qqqqzr3 @ 0x180190608 (McTemplateU0qqqqzr3.c)
 *     McTemplateU0qqzr1qzr3qqqqpqqzr11 @ 0x1801906B8 (McTemplateU0qqzr1qzr3qqqqpqqzr11.c)
 *     McTemplateU0qqzr1qzr3qqqxqpqqqzr13q @ 0x18019080C (McTemplateU0qqzr1qzr3qqqxqpqqqzr13q.c)
 *     McTemplateU0qqzr1qzr3qqxqpqqzr11q @ 0x1801909AC (McTemplateU0qqzr1qzr3qqxqpqqzr11q.c)
 *     McTemplateU0zqqx @ 0x1801B7E64 (McTemplateU0zqqx.c)
 *     McTemplateU0zqqxqqq @ 0x1801B7F20 (McTemplateU0zqqxqqq.c)
 *     McTemplateU0zqqxqqtqq @ 0x1801B800C (McTemplateU0zqqxqqtqq.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventWriteUM(
        REGHANDLE *a1,
        EVENT_DESCRIPTOR *p_EventDescriptor,
        ULONG a3,
        _EVENT_DATA_DESCRIPTOR *a4)
{
  unsigned __int16 *v4; // r11
  char v5; // bl
  _EVENT_DATA_DESCRIPTOR *v6; // r10
  EVENT_DESCRIPTOR v7; // xmm0
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+20h] [rbp-18h] BYREF

  v4 = (unsigned __int16 *)a1[1];
  v5 = 0;
  v6 = a4;
  if ( v4 )
  {
    *(_QWORD *)a4 = v4;
    *((_DWORD *)a4 + 2) = *v4;
    *((_DWORD *)a4 + 3) = 2;
  }
  else
  {
    --a3;
    v5 = 12;
    v6 = (_EVENT_DATA_DESCRIPTOR *)(((unsigned __int64)a4 + 16) & -(__int64)(a3 != 0));
  }
  if ( p_EventDescriptor->Channel == v5 )
  {
    v7 = *p_EventDescriptor;
    p_EventDescriptor = &EventDescriptor;
    EventDescriptor = v7;
    EventDescriptor.Channel = v4 != 0LL ? 0xC : 0;
  }
  return EventWrite(*a1, p_EventDescriptor, a3, v6);
}
