/*
 * XREFs of McGenEventWriteKM @ 0x1C000DB84
 * Callers:
 *     McTemplateK0 @ 0x1C000DC10 (McTemplateK0.c)
 *     McTemplateK0phhhqb @ 0x1C000DC50 (McTemplateK0phhhqb.c)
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

  v5 = (unsigned __int16 *)qword_1C001F058;
  v6 = 0;
  if ( qword_1C001F058 )
  {
    UserData = a5;
    a5->Ptr = qword_1C001F058;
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
  return EtwWrite(MS_HIDCLASS_ETW_PROVIDER_Context, a2, a3, a4, UserData);
}
