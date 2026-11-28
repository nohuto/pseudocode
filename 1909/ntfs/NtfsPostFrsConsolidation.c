/*
 * XREFs of NtfsPostFrsConsolidation @ 0x1C01CB268
 * Callers:
 *     NtfsAddToAttributeList @ 0x1C014A7DC (NtfsAddToAttributeList.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsPostSpecial @ 0x1C017B978 (NtfsPostSpecial.c)
 */

void __fastcall NtfsPostFrsConsolidation(__int64 a1, __int64 a2)
{
  __int128 *v3; // rax
  __int128 *v4; // [rsp+40h] [rbp-28h]
  __int128 v5; // [rsp+48h] [rbp-20h] BYREF

  v4 = 0LL;
  v5 = 0uLL;
  if ( (*(_DWORD *)(a2 + 16) & 0xE) == 0 )
  {
    v3 = *(__int128 **)(a1 + 112);
    if ( v3 )
    {
      v5 = *v3;
      v4 = &v5;
    }
    *(_OWORD *)(a1 + 120) = xmmword_1C006B098;
    *(_QWORD *)(a1 + 112) = a1 + 120;
    *(_DWORD *)(a2 + 16) |= 8u;
    NtfsPostSpecial(
      a1,
      *(_QWORD *)(a2 + 96),
      (__int64 (__fastcall *)(int))NtfsConsolidateAllFileRecords,
      (_QWORD *)(a2 + 8),
      25);
    if ( v4 )
    {
      *(_OWORD *)(a1 + 120) = *v4;
      *(_QWORD *)(a1 + 112) = a1 + 120;
    }
    else
    {
      *(_QWORD *)(a1 + 112) = 0LL;
    }
  }
}
