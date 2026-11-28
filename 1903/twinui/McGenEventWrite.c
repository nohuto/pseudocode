/*
 * XREFs of McGenEventWrite @ 0x180087100
 * Callers:
 *     McTemplateU0z @ 0x180009254 (McTemplateU0z.c)
 *     McTemplateU0qdddddddd @ 0x180086F70 (McTemplateU0qdddddddd.c)
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     McTemplateU0qpqq @ 0x180089D9C (McTemplateU0qpqq.c)
 *     McTemplateU0zqj @ 0x180128BCC (McTemplateU0zqj.c)
 *     McTemplateU0zqjq @ 0x180128C80 (McTemplateU0zqjq.c)
 *     McTemplateU0zq @ 0x180147730 (McTemplateU0zq.c)
 *     McTemplateU0qzzzz @ 0x180179ED4 (McTemplateU0qzzzz.c)
 *     McTemplateU0zz @ 0x18017A02C (McTemplateU0zz.c)
 *     McTemplateU0qz @ 0x1801B4630 (McTemplateU0qz.c)
 *     McTemplateU0qzq @ 0x1801B46D0 (McTemplateU0qzq.c)
 *     McTemplateU0qzqq @ 0x1801B4784 (McTemplateU0qzqq.c)
 *     McTemplateU0qzqqz @ 0x1801B484C (McTemplateU0qzqqz.c)
 *     McTemplateU0qzqqzzq @ 0x1801B4958 (McTemplateU0qzqqzzq.c)
 *     McTemplateU0qzqz @ 0x1801B4A54 (McTemplateU0qzqz.c)
 *     McTemplateU0qzqzz @ 0x1801B4B50 (McTemplateU0qzqzz.c)
 *     McTemplateU0qzqzzq @ 0x1801B4C80 (McTemplateU0qzqzzq.c)
 *     McTemplateU0qzt @ 0x1801B4D6C (McTemplateU0qzt.c)
 *     McTemplateU0qzz @ 0x1801B4E18 (McTemplateU0qzz.c)
 *     McTemplateU0qzzq @ 0x1801B4F00 (McTemplateU0qzzq.c)
 *     McTemplateU0qzzqzzq @ 0x1801B4FF0 (McTemplateU0qzzqzzq.c)
 *     McTemplateU0qzztz @ 0x1801B5110 (McTemplateU0qzztz.c)
 *     McTemplateU0qzzz @ 0x1801B5234 (McTemplateU0qzzz.c)
 *     McTemplateU0zzq @ 0x1801B5354 (McTemplateU0zzq.c)
 *     McTemplateU0qqxz @ 0x1801C56E0 (McTemplateU0qqxz.c)
 *     McTemplateU0zxqzz @ 0x1801C9F08 (McTemplateU0zxqzz.c)
 *     McTemplateU0zzz @ 0x1801CA03C (McTemplateU0zzz.c)
 *     McTemplateU0qq @ 0x1801CD960 (McTemplateU0qq.c)
 *     McTemplateU0qt @ 0x180275618 (McTemplateU0qt.c)
 *     McTemplateU0dpdddd @ 0x18029E104 (McTemplateU0dpdddd.c)
 *     McTemplateU0pdddd @ 0x18029E1C0 (McTemplateU0pdddd.c)
 *     McTemplateU0jqq @ 0x1802C4E04 (McTemplateU0jqq.c)
 *     McTemplateU0jz @ 0x1802C4E7C (McTemplateU0jz.c)
 *     McTemplateU0jzz @ 0x1802C4F18 (McTemplateU0jzz.c)
 *     McTemplateU0t @ 0x180320730 (McTemplateU0t.c)
 *     McTemplateU0tt @ 0x180320798 (McTemplateU0tt.c)
 *     McTemplateU0dxxxzz @ 0x18044B084 (McTemplateU0dxxxzz.c)
 *     McTemplateU0zqqzz @ 0x180453648 (McTemplateU0zqqzz.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventWrite(
        _MCGEN_TRACE_CONTEXT *Context,
        const _EVENT_DESCRIPTOR *Descriptor,
        const _GUID *EventDataCount,
        ULONG EventData,
        _EVENT_DATA_DESCRIPTOR *Context_0)
{
  unsigned __int16 *Logger; // r10
  unsigned int v6; // eax
  unsigned int v8; // r9d

  Logger = (unsigned __int16 *)Context->Logger;
  v6 = 0;
  if ( Logger )
  {
    Context_0->Ptr = (unsigned __int64)Logger;
    v6 = 2;
    v8 = *Logger;
  }
  else
  {
    Context_0->Ptr = 0LL;
    v8 = 0;
  }
  Context_0->Size = v8;
  Context_0->Reserved = v6;
  return EventWriteTransfer(Context->RegistrationHandle, Descriptor, 0LL, 0LL, EventData, Context_0);
}
