/*
 * XREFs of sub_14006224C @ 0x14006224C
 * Callers:
 *     sub_140016D80 @ 0x140016D80 (sub_140016D80.c)
 *     sub_140023AF0 @ 0x140023AF0 (sub_140023AF0.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 */

void __fastcall sub_14006224C(__int64 a1, const EVENT_DESCRIPTOR *a2, GUID *a3, int a4)
{
  GUID v6; // xmm0
  GUID ActivityId; // [rsp+20h] [rbp-38h] BYREF
  int *v8; // [rsp+30h] [rbp-28h] BYREF
  int v9; // [rsp+38h] [rbp-20h]
  int v10; // [rsp+3Ch] [rbp-1Ch]
  int v11; // [rsp+78h] [rbp+20h] BYREF

  v11 = a4;
  if ( RegHandle )
  {
    if ( EtwEventEnabled(RegHandle, a2) )
    {
      v6 = *a3;
      v10 = 0;
      v8 = &v11;
      v9 = 4;
      ActivityId = v6;
      EtwEventActivityIdControl(2u, &ActivityId);
      EtwEventWriteStartScenario(RegHandle, a2, 1u, (PEVENT_DATA_DESCRIPTOR)&v8);
    }
  }
}
