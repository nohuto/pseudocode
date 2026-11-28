/*
 * XREFs of sub_1803E4168 @ 0x1803E4168
 * Callers:
 *     sub_1803DE900 @ 0x1803DE900 (sub_1803DE900.c)
 *     sub_1803E6280 @ 0x1803E6280 (sub_1803E6280.c)
 * Callees:
 *     sub_1803E3530 @ 0x1803E3530 (sub_1803E3530.c)
 *     sub_1803E5750 @ 0x1803E5750 (sub_1803E5750.c)
 *     sub_1803E6394 @ 0x1803E6394 (sub_1803E6394.c)
 */

__int64 __fastcall sub_1803E4168(__int64 a1, _DWORD *a2)
{
  int v4; // eax
  __int64 v5; // r8
  char v6; // cl
  __int64 v7; // rax
  __int64 result; // rax

  if ( !*(_BYTE *)(a1 + 337) )
  {
    *(_BYTE *)(a1 + 337) = 1;
    v4 = sub_1803E3530(a1, (_DWORD *)(a1 + 316), (_DWORD *)(a1 + 324));
    *(_DWORD *)(a1 + 320) = v4;
    v6 = v4 == -2147483638;
    if ( *(_BYTE *)(a1 + 336) != v6 )
    {
      *(_BYTE *)(a1 + 336) = v6;
      sub_1803E5750(a1, L"System_IsLoadingCount", v5);
      v4 = *(_DWORD *)(a1 + 320);
    }
    if ( v4 >= 0 )
    {
      v7 = *(_QWORD *)(a1 + 184);
      if ( v7 )
        *(_BYTE *)(v7 + 109) = 1;
    }
  }
  *a2 = *(_DWORD *)(a1 + 316);
  result = *(unsigned int *)(a1 + 320);
  if ( (int)result < 0 )
  {
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
      sub_1803E6394(*((_QWORD *)off_1806D3008 + 2), 27LL, &unk_18063AD28, a1);
    *a2 = 0;
    return 0LL;
  }
  return result;
}
