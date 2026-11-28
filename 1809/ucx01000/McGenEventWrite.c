/*
 * XREFs of McGenEventWrite @ 0x1C001BB34
 * Callers:
 *     McTemplateK0 @ 0x1C001BB94 (McTemplateK0.c)
 *     McTemplateK0pppn @ 0x1C001BBD4 (McTemplateK0pppn.c)
 *     McTemplateK0ppppphnNR5 @ 0x1C001BC64 (McTemplateK0ppppphnNR5.c)
 *     McTemplateK0ppppphnNR5q @ 0x1C001BD44 (McTemplateK0ppppphnNR5q.c)
 *     McTemplateK0pppppn @ 0x1C001BE34 (McTemplateK0pppppn.c)
 *     McTemplateK0pppppnq @ 0x1C001BEE8 (McTemplateK0pppppnq.c)
 *     McTemplateK0pppqqQ6 @ 0x1C001BF98 (McTemplateK0pppqqQ6.c)
 *     McTemplateK0ppq @ 0x1C001C048 (McTemplateK0ppq.c)
 *     McTemplateK0ppqp @ 0x1C001C0C4 (McTemplateK0ppqp.c)
 *     McTemplateK0ppqq @ 0x1C001C154 (McTemplateK0ppqq.c)
 *     McTemplateK0ppz @ 0x1C001C1E4 (McTemplateK0ppz.c)
 *     McTemplateK0pqqqqqqqsssz @ 0x1C001C298 (McTemplateK0pqqqqqqqsssz.c)
 * Callees:
 *     <none>
 */

ULONG __stdcall McGenEventWrite(
        PMCGEN_TRACE_CONTEXT Context,
        PCEVENT_DESCRIPTOR Descriptor,
        LPCGUID ActivityId,
        ULONG EventDataCount,
        EVENT_DATA_DESCRIPTOR *EventData)
{
  unsigned __int16 *v5; // r10
  unsigned int v6; // eax
  unsigned int v8; // r9d

  v5 = (unsigned __int16 *)qword_1C00222C8;
  v6 = 0;
  if ( qword_1C00222C8 )
  {
    EventData->Ptr = qword_1C00222C8;
    v6 = 2;
    v8 = *v5;
  }
  else
  {
    EventData->Ptr = 0LL;
    v8 = 0;
  }
  EventData->Size = v8;
  EventData->Reserved = v6;
  return EtwWriteTransfer(MS_UCX_ETW_PROVIDER_Context, Descriptor, ActivityId, 0LL, EventDataCount, EventData);
}
