/*
 * XREFs of McGenEventWriteKM @ 0x1C001A4FC
 * Callers:
 *     McTemplateK0 @ 0x1C001A588 (McTemplateK0.c)
 *     McTemplateK0pqqqqqqqsssz @ 0x1C001A5C8 (McTemplateK0pqqqqqqqsssz.c)
 *     McTemplateK0ppz @ 0x1C001A79C (McTemplateK0ppz.c)
 *     McTemplateK0pppqqQ6 @ 0x1C001A850 (McTemplateK0pppqqQ6.c)
 *     McTemplateK0pppn @ 0x1C001A900 (McTemplateK0pppn.c)
 *     McTemplateK0ppqp @ 0x1C001A990 (McTemplateK0ppqp.c)
 *     McTemplateK0pppppn @ 0x1C001AA20 (McTemplateK0pppppn.c)
 *     McTemplateK0pppppnq @ 0x1C001AAD4 (McTemplateK0pppppnq.c)
 *     McTemplateK0ppppphnNR5 @ 0x1C001AB84 (McTemplateK0ppppphnNR5.c)
 *     McTemplateK0ppppphnNR5q @ 0x1C001AC64 (McTemplateK0ppppphnNR5q.c)
 *     McTemplateK0ppqq @ 0x1C001AD54 (McTemplateK0ppqq.c)
 *     McTemplateK0ppq @ 0x1C001ADE4 (McTemplateK0ppq.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall McGenEventWriteKM(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        ULONG a4,
        _EVENT_DATA_DESCRIPTOR *a5)
{
  unsigned __int16 *v5; // r10
  char v6; // bl
  _EVENT_DATA_DESCRIPTOR *UserData; // rdx
  EVENT_DESCRIPTOR v9; // xmm0
  EVENT_DESCRIPTOR v11; // [rsp+30h] [rbp-18h] BYREF

  v5 = (unsigned __int16 *)qword_1C00212F8;
  v6 = 0;
  if ( qword_1C00212F8 )
  {
    UserData = a5;
    a5->Ptr = qword_1C00212F8;
    a5->Size = *v5;
    a5->Reserved = 2;
  }
  else
  {
    --a4;
    v6 = 12;
    UserData = (_EVENT_DATA_DESCRIPTOR *)((unsigned __int64)&a5[1] & -(__int64)(a4 != 0));
  }
  if ( a2->Channel == v6 )
  {
    v9 = *a2;
    a2 = &v11;
    v11 = v9;
    v11.Channel = v5 != 0LL ? 0xC : 0;
  }
  return EtwWrite(MS_UCX_ETW_PROVIDER_Context, a2, a3, a4, UserData);
}
