/*
 * XREFs of sub_140078330 @ 0x140078330
 * Callers:
 *     <none>
 * Callees:
 *     sub_140077E68 @ 0x140077E68 (sub_140077E68.c)
 *     sub_140078024 @ 0x140078024 (sub_140078024.c)
 *     sub_140078064 @ 0x140078064 (sub_140078064.c)
 *     sub_1400780BC @ 0x1400780BC (sub_1400780BC.c)
 */

void __fastcall sub_140078330(PTP_CALLBACK_INSTANCE a1, PVOID a2, PTP_TIMER a3)
{
  __int64 v3; // rcx

  RtlEnterCriticalSection(&stru_1400AA080);
  if ( byte_1400AA2BC )
  {
    if ( qword_1400AA2C0 && !*(_BYTE *)(qword_1400AA2C0 + 316) )
    {
      if ( sub_1400780BC(qword_1400AA2C0) )
      {
        sub_140078024(qword_1400AA2C0, 1460);
        sub_140078064((_DWORD *)qword_1400AA2C0);
      }
      else
      {
        sub_140077E68(v3, 0x71Au);
      }
      qword_1400AA2C0 = 0LL;
    }
    TpSetTimer(Timer, 0LL, 0, 0);
    RtlLeaveCriticalSection(&stru_1400AA080);
  }
}
