/*
 * XREFs of ?IsEmptyJsonObject@UtcJsonEtwReader@@AEAA_NAEBVJsonConstIterator@@@Z @ 0x180169254
 * Callers:
 *     ?EndArraySchema@UtcJsonEtwReader@@AEAAXXZ @ 0x180168700 (-EndArraySchema@UtcJsonEtwReader@@AEAAXXZ.c)
 *     ?EndStructSchema@UtcJsonEtwReader@@AEAAXXZ @ 0x180168994 (-EndStructSchema@UtcJsonEtwReader@@AEAAXXZ.c)
 *     ?OnEndEvent@UtcJsonEtwReader@@MEAAXAEBU_EVENT_RECORD@@@Z @ 0x18016A4B0 (-OnEndEvent@UtcJsonEtwReader@@MEAAXAEBU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z @ 0x1801944D4 (-CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x180194984 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 */

char __fastcall UtcJsonEtwReader::IsEmptyJsonObject(UtcJsonEtwReader *this, JsonBuilder **a2)
{
  char v2; // r9
  __int64 v3; // rbx
  __int64 v4; // rdi
  unsigned int Index; // ebp
  JsonBuilder *v6; // rcx
  unsigned int v7; // r9d
  const struct JsonConstIterator *v8; // r10
  JsonBuilder *v9; // r11
  unsigned int v10; // esi
  JsonBuilder *v11; // rcx
  __int64 v12; // r10

  v2 = 0;
  if ( *((_DWORD *)a2 + 2) )
  {
    v3 = *((unsigned int *)a2 + 2);
    v4 = *(_QWORD *)*a2;
    if ( *(_BYTE *)(v4 + 4 * v3 + 7) == 0xFF )
    {
      Index = 0;
      if ( JsonBuilder::CanIterateOver(*a2, (const struct JsonConstIterator *)a2) )
        Index = JsonBuilder::NextIndex(v6, *(_DWORD *)(v4 + 4 * v3 + 8));
      v10 = v7;
      if ( JsonBuilder::CanIterateOver(v9, v8) )
        v10 = JsonBuilder::NextIndex(
                v11,
                *(_DWORD *)(v12 + 8) + ((2 * (*(_DWORD *)(v4 + 4 * v3 + 4) & 0xFFFFFFu) + 15) >> 2));
      if ( v10 == Index )
        return 1;
    }
  }
  return v2;
}
