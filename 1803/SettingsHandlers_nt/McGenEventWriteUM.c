/*
 * XREFs of McGenEventWriteUM @ 0x18003303C
 * Callers:
 *     McTemplateU0 @ 0x1800330AC (McTemplateU0.c)
 *     McTemplateU0sqq @ 0x18004CA58 (McTemplateU0sqq.c)
 *     McTemplateU0q @ 0x18005A3E8 (McTemplateU0q.c)
 *     McTemplateU0qq @ 0x18005A440 (McTemplateU0qq.c)
 *     McTemplateU0z @ 0x1800755BC (McTemplateU0z.c)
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
