/*
 * XREFs of McGenEventWriteUM @ 0x18005A400
 * Callers:
 *     McTemplateU0z @ 0x1800159D4 (McTemplateU0z.c)
 *     McTemplateU0zzzq @ 0x1800582A4 (McTemplateU0zzzq.c)
 *     McTemplateU0zzz @ 0x1800583B0 (McTemplateU0zzz.c)
 *     McTemplateU0qdddddddd @ 0x18005A28C (McTemplateU0qdddddddd.c)
 *     McTemplateU0q @ 0x18005A378 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     McTemplateU0qpqq @ 0x1800B708C (McTemplateU0qpqq.c)
 *     McTemplateU0zqj @ 0x180176F90 (McTemplateU0zqj.c)
 *     McTemplateU0zqjq @ 0x180177034 (McTemplateU0zqjq.c)
 *     McTemplateU0qzzzz @ 0x1801C4948 (McTemplateU0qzzzz.c)
 *     McTemplateU0zz @ 0x1801C4A94 (McTemplateU0zz.c)
 *     McTemplateU0qz @ 0x1801F8D8C (McTemplateU0qz.c)
 *     McTemplateU0qzq @ 0x1801F8E20 (McTemplateU0qzq.c)
 *     McTemplateU0qzqq @ 0x1801F8EC0 (McTemplateU0qzqq.c)
 *     McTemplateU0qzqqz @ 0x1801F8F7C (McTemplateU0qzqqz.c)
 *     McTemplateU0qzqqzzq @ 0x1801F907C (McTemplateU0qzqqzzq.c)
 *     McTemplateU0qzqz @ 0x1801F916C (McTemplateU0qzqz.c)
 *     McTemplateU0qzqzz @ 0x1801F9258 (McTemplateU0qzqzz.c)
 *     McTemplateU0qzqzzq @ 0x1801F937C (McTemplateU0qzqzzq.c)
 *     McTemplateU0qzt @ 0x1801F945C (McTemplateU0qzt.c)
 *     McTemplateU0qzz @ 0x1801F94F8 (McTemplateU0qzz.c)
 *     McTemplateU0qzzq @ 0x1801F95D0 (McTemplateU0qzzq.c)
 *     McTemplateU0qzzqzzq @ 0x1801F96B0 (McTemplateU0qzzqzzq.c)
 *     McTemplateU0qzztz @ 0x1801F97C8 (McTemplateU0qzztz.c)
 *     McTemplateU0qzzz @ 0x1801F98E0 (McTemplateU0qzzz.c)
 *     McTemplateU0zzq @ 0x1801F99F4 (McTemplateU0zzq.c)
 *     McTemplateU0zq @ 0x18020012C (McTemplateU0zq.c)
 *     McTemplateU0qqxz @ 0x180207E34 (McTemplateU0qqxz.c)
 *     McTemplateU0zxqzz @ 0x18020CC98 (McTemplateU0zxqzz.c)
 *     McTemplateU0qq @ 0x1802101E8 (McTemplateU0qq.c)
 *     McTemplateU0qt @ 0x180282398 (McTemplateU0qt.c)
 *     McTemplateU0dpdddd @ 0x1802A8DB8 (McTemplateU0dpdddd.c)
 *     McTemplateU0pdddd @ 0x1802A8E68 (McTemplateU0pdddd.c)
 *     McTemplateU0zqqzdd @ 0x1802B6FE8 (McTemplateU0zqqzdd.c)
 *     McTemplateU0jqq @ 0x1802D23AC (McTemplateU0jqq.c)
 *     McTemplateU0jz @ 0x1802D2414 (McTemplateU0jz.c)
 *     McTemplateU0jzz @ 0x1802D24A4 (McTemplateU0jzz.c)
 *     McTemplateU0t @ 0x1803545D0 (McTemplateU0t.c)
 *     McTemplateU0tt @ 0x180354630 (McTemplateU0tt.c)
 *     McTemplateU0ddz @ 0x18045DF94 (McTemplateU0ddz.c)
 *     McTemplateU0qdddd @ 0x18045E010 (McTemplateU0qdddd.c)
 *     McTemplateU0zqqqq @ 0x1804AE308 (McTemplateU0zqqqq.c)
 *     McTemplateU0zqqzz @ 0x1804AF48C (McTemplateU0zqqzz.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventWriteUM(
        _MCGEN_TRACE_CONTEXT *Context,
        const _EVENT_DESCRIPTOR *Descriptor,
        ULONG EventDataCount,
        _EVENT_DATA_DESCRIPTOR *EventData)
{
  unsigned __int16 *Logger; // r11
  char v5; // bl
  _EVENT_DATA_DESCRIPTOR *v6; // r10
  _EVENT_DESCRIPTOR v8; // xmm0
  _EVENT_DESCRIPTOR DescriptorCopy; // [rsp+20h] [rbp-18h] BYREF

  Logger = (unsigned __int16 *)Context->Logger;
  v5 = 0;
  v6 = EventData;
  if ( Logger )
  {
    EventData->Ptr = (unsigned __int64)Logger;
    EventData->Size = *Logger;
    EventData->Reserved = 2;
  }
  else
  {
    --EventDataCount;
    v5 = 12;
    v6 = (_EVENT_DATA_DESCRIPTOR *)((unsigned __int64)&EventData[1] & -(__int64)(EventDataCount != 0));
  }
  if ( Descriptor->Channel == v5 )
  {
    v8 = *Descriptor;
    Descriptor = &DescriptorCopy;
    DescriptorCopy = v8;
    DescriptorCopy.Channel = Logger != 0LL ? 0xC : 0;
  }
  return EventWrite(Context->RegistrationHandle, Descriptor, EventDataCount, v6);
}
