/*
 * XREFs of ??$guid_to_string_upper@G@tlx@@YAIPEAGAEBU_GUID@@_N@Z @ 0x1801952A8
 * Callers:
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x1800439FC (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@1I@Z @ 0x180169B90 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall tlx::guid_to_string_upper<unsigned short>(_WORD *a1, unsigned __int8 *a2)
{
  __int64 v2; // r8
  _WORD *v3; // r9
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx

  v2 = a2[3] & 0xF;
  v3 = a1 + 2;
  *a1 = a0123456789abcd[(unsigned __int64)a2[3] >> 4];
  a1[1] = a0123456789abcd[v2];
  v4 = a2[2] & 0xF;
  *v3 = a0123456789abcd[(unsigned __int64)a2[2] >> 4];
  v3[1] = a0123456789abcd[v4];
  v3 += 2;
  v5 = a2[1] & 0xF;
  *v3 = a0123456789abcd[(unsigned __int64)a2[1] >> 4];
  v3[1] = a0123456789abcd[v5];
  v3 += 2;
  v6 = *a2 & 0xF;
  *v3 = a0123456789abcd[(unsigned __int64)*a2 >> 4];
  v3[1] = a0123456789abcd[v6];
  v3 += 2;
  *v3++ = 45;
  v7 = a2[5] & 0xF;
  *v3 = a0123456789abcd[(unsigned __int64)a2[5] >> 4];
  v3[1] = a0123456789abcd[v7];
  v3 += 2;
  v8 = a2[4] & 0xF;
  *v3 = a0123456789abcd[(unsigned __int64)a2[4] >> 4];
  v3[1] = a0123456789abcd[v8];
  v3 += 2;
  *v3++ = 45;
  v9 = a2[7] & 0xF;
  *v3 = a0123456789abcd[(unsigned __int64)a2[7] >> 4];
  v3[1] = a0123456789abcd[v9];
  v3 += 2;
  v10 = a2[6] & 0xF;
  *v3 = a0123456789abcd[(unsigned __int64)a2[6] >> 4];
  v3[1] = a0123456789abcd[v10];
  v3 += 2;
  *v3++ = 45;
  v11 = a2[8] & 0xF;
  *v3 = a0123456789abcd[(unsigned __int64)a2[8] >> 4];
  v3[1] = a0123456789abcd[v11];
  v3 += 2;
  v12 = a2[9] & 0xF;
  *v3 = a0123456789abcd[(unsigned __int64)a2[9] >> 4];
  v3[1] = a0123456789abcd[v12];
  v3 += 2;
  *v3++ = 45;
  v13 = a2[10] & 0xF;
  *v3 = a0123456789abcd[(unsigned __int64)a2[10] >> 4];
  v3[1] = a0123456789abcd[v13];
  v3 += 2;
  v14 = a2[11] & 0xF;
  *v3 = a0123456789abcd[(unsigned __int64)a2[11] >> 4];
  v3[1] = a0123456789abcd[v14];
  v3 += 2;
  v15 = a2[12] & 0xF;
  *v3 = a0123456789abcd[(unsigned __int64)a2[12] >> 4];
  v3[1] = a0123456789abcd[v15];
  v3 += 2;
  v16 = a2[13] & 0xF;
  *v3 = a0123456789abcd[(unsigned __int64)a2[13] >> 4];
  v3[1] = a0123456789abcd[v16];
  v3 += 2;
  v17 = a2[14] & 0xF;
  *v3 = a0123456789abcd[(unsigned __int64)a2[14] >> 4];
  v3[1] = a0123456789abcd[v17];
  v18 = a2[15] & 0xF;
  v3[2] = a0123456789abcd[(unsigned __int64)a2[15] >> 4];
  v3[3] = a0123456789abcd[v18];
  v3[4] = 0;
  return 36LL;
}
