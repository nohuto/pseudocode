/*
 * XREFs of McGenEventWriteUM @ 0x1800DBAF4
 * Callers:
 *     McTemplateU0qj @ 0x1800DBB64 (McTemplateU0qj.c)
 *     McTemplateU0qjj @ 0x1800DBBC8 (McTemplateU0qjj.c)
 *     McTemplateU0qjzq @ 0x1800DBC34 (McTemplateU0qjzq.c)
 *     McTemplateU0qjzqq @ 0x1800DBCEC (McTemplateU0qjzqq.c)
 *     McTemplateU0jj @ 0x1800DC734 (McTemplateU0jj.c)
 *     McTemplateU0jq @ 0x1800DC894 (McTemplateU0jq.c)
 *     McTemplateU0jqq @ 0x1800DC8FC (McTemplateU0jqq.c)
 *     McTemplateU0jqzq @ 0x1800DC964 (McTemplateU0jqzq.c)
 *     McTemplateU0jx @ 0x1800DCA1C (McTemplateU0jx.c)
 *     McTemplateU0q @ 0x1800DCA84 (McTemplateU0q.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventWriteUM(
        __int64 a1,
        EVENT_DESCRIPTOR *p_EventDescriptor,
        ULONG a3,
        _EVENT_DATA_DESCRIPTOR *a4)
{
  unsigned __int16 *v4; // r10
  char v5; // r11
  EVENT_DESCRIPTOR v6; // xmm0
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+20h] [rbp-18h] BYREF

  v4 = (unsigned __int16 *)qword_18023C148;
  v5 = 0;
  if ( qword_18023C148 )
  {
    *(_QWORD *)a4 = qword_18023C148;
    *((_DWORD *)a4 + 2) = *v4;
    *((_DWORD *)a4 + 3) = 2;
  }
  else
  {
    --a3;
    v5 = 12;
    a4 = (_EVENT_DATA_DESCRIPTOR *)(((unsigned __int64)a4 + 16) & -(__int64)(a3 != 0));
  }
  if ( p_EventDescriptor->Channel == v5 )
  {
    v6 = *p_EventDescriptor;
    p_EventDescriptor = &EventDescriptor;
    EventDescriptor = v6;
    EventDescriptor.Channel = v4 != 0LL ? 0xC : 0;
  }
  return EtwEventWrite(PCW_EVENT_PROVIDER_Context, p_EventDescriptor, a3, a4);
}
