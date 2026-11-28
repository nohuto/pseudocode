/*
 * XREFs of McGenEventWriteKM @ 0x1C0027A74
 * Callers:
 *     McTemplateK0 @ 0x1C00245D8 (McTemplateK0.c)
 *     McTemplateK0phzr1jhzr4hzr6 @ 0x1C00247FC (McTemplateK0phzr1jhzr4hzr6.c)
 *     McTemplateK0jqzr1xxt @ 0x1C00279C0 (McTemplateK0jqzr1xxt.c)
 *     McTemplateK0jqzr1qzr3txxxxx @ 0x1C003A8E8 (McTemplateK0jqzr1qzr3txxxxx.c)
 *     McTemplateK0jqzr1x @ 0x1C003ADC0 (McTemplateK0jqzr1x.c)
 *     McTemplateK0pq @ 0x1C003C884 (McTemplateK0pq.c)
 *     McTemplateK0pqq @ 0x1C003D440 (McTemplateK0pqq.c)
 *     McTemplateK0ixqzr2 @ 0x1C003D4BC (McTemplateK0ixqzr2.c)
 *     McTemplateK0jqzr1tqsqzr6xxqqd @ 0x1C003D548 (McTemplateK0jqzr1tqsqzr6xxqqd.c)
 *     McTemplateK0phzr1jhzr4 @ 0x1C0041360 (McTemplateK0phzr1jhzr4.c)
 *     McTemplateK0q @ 0x1C0041420 (McTemplateK0q.c)
 *     McTemplateK0qjhzr2 @ 0x1C0041484 (McTemplateK0qjhzr2.c)
 *     McTemplateK0phh @ 0x1C0044138 (McTemplateK0phh.c)
 *     McTemplateK0pqqt @ 0x1C0045544 (McTemplateK0pqqt.c)
 *     McTemplateK0ph @ 0x1C0045860 (McTemplateK0ph.c)
 *     McTemplateK0phzr1 @ 0x1C00458D8 (McTemplateK0phzr1.c)
 *     McTemplateK0jqzr1tqixxxxxxxxxxxxxxxxxxcccXR24XR24XR25XR26HR24 @ 0x1C004BC90 (McTemplateK0jqzr1tqixxxxxxxxxxxxxxxxxxcccXR24XR24XR25XR26HR24.c)
 *     McTemplateK0jqzr1tqqqqqqQR9QR9QR9QR9QR9QR9 @ 0x1C004BFCC (McTemplateK0jqzr1tqqqqqqQR9QR9QR9QR9QR9QR9.c)
 *     McTemplateK0jqzr1tqsqzr6qqxxqqd @ 0x1C004C158 (McTemplateK0jqzr1tqsqzr6qqxxqqd.c)
 *     McTemplateK0jqzr1txiiiiiiiiiiiiiiiiiiiii @ 0x1C004C2FC (McTemplateK0jqzr1txiiiiiiiiiiiiiiiiiiiii.c)
 *     McTemplateK0jqzr1txqsqzr7qqxxxqd @ 0x1C004C578 (McTemplateK0jqzr1txqsqzr7qqxxxqd.c)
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
  EVENT_DESCRIPTOR v10; // xmm0
  EVENT_DESCRIPTOR v11; // [rsp+30h] [rbp-18h] BYREF

  v5 = (unsigned __int16 *)qword_1C0086038;
  v6 = 0;
  if ( qword_1C0086038 )
  {
    UserData = a5;
    *(_QWORD *)a5 = qword_1C0086038;
    *((_DWORD *)a5 + 2) = *v5;
    *((_DWORD *)a5 + 3) = 2;
  }
  else
  {
    --a4;
    v6 = 12;
    UserData = (_EVENT_DATA_DESCRIPTOR *)(((unsigned __int64)a5 + 16) & -(__int64)(a4 != 0));
  }
  if ( a2->Channel == v6 )
  {
    v10 = *a2;
    a2 = &v11;
    v11 = v10;
    v11.Channel = v5 != 0LL ? 0xC : 0;
  }
  return EtwWrite(NtfsGeneralEventProvider_Context, a2, a3, a4, UserData);
}
