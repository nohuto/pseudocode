/*
 * XREFs of FlpLookupGroup @ 0x1C00ABB38
 * Callers:
 *     Fl8AddGroup @ 0x1C00AB880 (Fl8AddGroup.c)
 *     Fl8pPCFUpdateUDPMulticastTriggeredFilters @ 0x1C01ADE00 (Fl8pPCFUpdateUDPMulticastTriggeredFilters.c)
 *     FlpAcceptPacket @ 0x1C01C11BC (FlpAcceptPacket.c)
 * Callees:
 *     FlpHash @ 0x1C00ABBC4 (FlpHash.c)
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 */

_QWORD *__fastcall FlpLookupGroup(__int64 a1, const void *a2, unsigned __int16 a3)
{
  _QWORD *v4; // rsi
  unsigned __int16 v5; // r11
  _QWORD *v6; // rbx
  size_t v8; // rbp

  v4 = (_QWORD *)(16LL * (unsigned int)FlpHash(a2, a3) + a1 + 8);
  v6 = (_QWORD *)*v4;
  if ( (_QWORD *)*v4 == v4 )
    return 0LL;
  v8 = v5;
  while ( memcmp(v6 + 3, a2, v8) )
  {
    v6 = (_QWORD *)*v6;
    if ( v6 == v4 )
      return 0LL;
  }
  return v6 - 2;
}
