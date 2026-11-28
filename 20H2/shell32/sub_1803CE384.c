/*
 * XREFs of sub_1803CE384 @ 0x1803CE384
 * Callers:
 *     sub_1803CCAB0 @ 0x1803CCAB0 (sub_1803CCAB0.c)
 *     sub_1803CCBB0 @ 0x1803CCBB0 (sub_1803CCBB0.c)
 *     sub_1803CCF10 @ 0x1803CCF10 (sub_1803CCF10.c)
 * Callees:
 *     sub_18001B2F0 @ 0x18001B2F0 (sub_18001B2F0.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180073A48 @ 0x180073A48 (sub_180073A48.c)
 *     sub_18021185C @ 0x18021185C (sub_18021185C.c)
 *     sub_1802118FC @ 0x1802118FC (sub_1802118FC.c)
 *     sub_1803CC4FC @ 0x1803CC4FC (sub_1803CC4FC.c)
 *     sub_18055AF18 @ 0x18055AF18 (sub_18055AF18.c)
 */

__int64 __fastcall sub_1803CE384(__int64 a1)
{
  int v2; // ebx
  int v3; // eax
  char *v4; // rdx
  HMODULE v5; // r14
  __int64 v6; // rax
  __int64 v7; // rbp

  v2 = -2147418113;
  if ( *(_DWORD *)(a1 + 236) <= 1u )
  {
    v3 = sub_1803CC4FC(a1);
    v4 = (char *)&unk_1806D3600;
    if ( !*(_DWORD *)(a1 + 244) )
      v4 = (char *)&unk_1806D3520;
    *(_QWORD *)(a1 + 144) = &v4[32 * v3];
    sub_18001B2F0(*(_QWORD *)(a1 + 128));
    sub_1800444F8((__int64 *)(a1 + 136));
    v5 = sub_180073A48(0LL);
    if ( v5 )
    {
      *(_QWORD *)(a1 + 128) = sub_18055AF18(
                                (_DWORD)v5,
                                *(unsigned __int16 *)(*(_QWORD *)(a1 + 144) + 16LL),
                                **(_DWORD **)(a1 + 144),
                                1,
                                -1,
                                0,
                                8224);
      v6 = sub_1802118FC(
             v5,
             (const WCHAR *)*(unsigned __int16 *)(*(_QWORD *)(a1 + 144) + 16LL),
             **(_DWORD **)(a1 + 144));
      v7 = v6;
      if ( v6 )
        v2 = sub_18021185C(v6, (_QWORD *)(a1 + 136));
      sub_18001B2F0(v7);
      FreeLibrary(v5);
      if ( v2 >= 0 )
      {
        if ( *(_QWORD *)(a1 + 128) && *(_QWORD *)(a1 + 136) )
          return 0;
        else
          return (unsigned int)-2147467259;
      }
    }
  }
  return (unsigned int)v2;
}
