/*
 * XREFs of Ipv4pUpdateProtocolHeader @ 0x1C01817E0
 * Callers:
 *     Ipv4pFillHeaderIncludeProtocolHeader @ 0x1C0181710 (Ipv4pFillHeaderIncludeProtocolHeader.c)
 * Callees:
 *     IppGetEffectiveEcnField @ 0x1C015351C (IppGetEffectiveEcnField.c)
 */

char __fastcall Ipv4pUpdateProtocolHeader(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  volatile signed __int32 *v5; // rcx
  char result; // al
  __int64 v7; // r10
  char v8; // r11

  *(_WORD *)(a2 + 2) = __ROR2__(*(_WORD *)(a3 + 24), 8);
  if ( (!*(_QWORD *)(a1 + 64) || !*(_WORD *)(a2 + 4)) && (*(_BYTE *)(a1 + 178) & 0x40) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 200);
    if ( v4 )
      v5 = (volatile signed __int32 *)(v4 + 156);
    else
      v5 = (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL) + 976LL);
    *(_WORD *)(a2 + 4) = __ROR2__(_InterlockedExchangeAdd(v5, 1u) & 0x7FFF, 8);
  }
  result = IppGetEffectiveEcnField(
             (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL) + 403LL) >> 5) & 3,
             *(_DWORD *)(a3 + 92) & 3,
             (*(_DWORD *)(a3 + 92) & 0x20) != 0);
  *(_BYTE *)(v7 + 1) ^= v8 & (result ^ *(_BYTE *)(v7 + 1));
  return result;
}
