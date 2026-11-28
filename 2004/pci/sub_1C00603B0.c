/*
 * XREFs of sub_1C00603B0 @ 0x1C00603B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0041DC0 @ 0x1C0041DC0 (sub_1C0041DC0.c)
 *     DosGetMessage @ 0x1C005EFB0 (DosGetMessage.c)
 */

__int64 __fastcall sub_1C00603B0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  unsigned int v4; // ebx
  __int64 result; // rax
  char v7; // r14
  __int64 v8; // r8
  ULONGLONG Start; // [rsp+50h] [rbp+18h] BYREF

  v3 = *(_QWORD *)(a3 + 144);
  v4 = 0;
  Start = 0LL;
  if ( !v3 )
    return 3221225473LL;
  v7 = *(_BYTE *)(v3 + 48);
  result = DosGetMessage(v3, (__m128 *)(v3 + 176), (__m128 *)(v3 + 336), (__m128 *)(v3 + 496));
  if ( (int)result >= 0 )
  {
    if ( (*(_DWORD *)(v3 + 916) & 4) == 0
      && (*(_QWORD *)(v3 + 408) > (unsigned __int64)*(unsigned int *)(v3 + 828)
       || *(_QWORD *)(v3 + 820) % *(_QWORD *)(v3 + 416))
      || *(_QWORD *)(v3 + 344) > (unsigned __int64)*(unsigned int *)(v3 + 788)
      || *(_QWORD *)(v3 + 780) % *(_QWORD *)(v3 + 352) )
    {
      goto LABEL_24;
    }
    if ( *(_BYTE *)(v3 + 796) )
    {
      if ( *(_QWORD *)(v3 + 376) > RtlCmDecodeMemIoResource((PCM_PARTIAL_RESOURCE_DESCRIPTOR)(v3 + 796), &Start)
        || Start % *(_QWORD *)(v3 + 384) )
      {
        goto LABEL_24;
      }
      if ( *(_BYTE *)(v3 + 796) )
      {
LABEL_15:
        if ( (!*(_DWORD *)(v3 + 828) || (*(_QWORD *)(v3 + 820) & 0xFFFFFFFF00000000uLL) == 0 || !*(_QWORD *)(v3 + 424))
          && (!*(_DWORD *)(v3 + 788) || (*(_QWORD *)(v3 + 780) & 0xFFFFFFFF00000000uLL) == 0 || !*(_QWORD *)(v3 + 360))
          && (!*(_DWORD *)(v3 + 808) || (*(_QWORD *)(v3 + 800) & 0xFFFFFFFF00000000uLL) == 0 || !*(_QWORD *)(v3 + 392)) )
        {
          goto LABEL_25;
        }
        goto LABEL_24;
      }
    }
    if ( *(_BYTE *)(v3 + 368) || !v7 )
      goto LABEL_15;
LABEL_24:
    v4 = 281;
LABEL_25:
    sub_1C0041DC0(a3, 3LL, v8);
    return v4;
  }
  return result;
}
