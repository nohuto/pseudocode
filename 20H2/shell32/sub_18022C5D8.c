/*
 * XREFs of sub_18022C5D8 @ 0x18022C5D8
 * Callers:
 *     sub_18001F130 @ 0x18001F130 (sub_18001F130.c)
 *     sub_1800ADF70 @ 0x1800ADF70 (sub_1800ADF70.c)
 *     sub_1800C7CC0 @ 0x1800C7CC0 (sub_1800C7CC0.c)
 *     sub_18022C2F0 @ 0x18022C2F0 (sub_18022C2F0.c)
 * Callees:
 *     <none>
 */

__int32 __fastcall sub_18022C5D8(__int64 a1, __int32 a2)
{
  __int32 result; // eax
  void *v3; // rcx

  if ( *(_DWORD *)(a1 + 64) != a2 )
  {
    result = _InterlockedExchange((volatile __int32 *)(a1 + 64), a2);
    v3 = *(void **)(a1 + 56);
    if ( v3 )
    {
      if ( a2 )
        return SetEvent(v3);
      else
        return ResetEvent(v3);
    }
  }
  return result;
}
