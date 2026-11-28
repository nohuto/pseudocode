/*
 * XREFs of Ipv6pUpdateProtocolHeader @ 0x1C01AAA60
 * Callers:
 *     Ipv6pFillHeaderIncludeProtocolHeader @ 0x1C01AA8C0 (Ipv6pFillHeaderIncludeProtocolHeader.c)
 * Callees:
 *     IppGetEffectiveEcnField @ 0x1C017F6AC (IppGetEffectiveEcnField.c)
 */

unsigned __int8 __fastcall Ipv6pUpdateProtocolHeader(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v3; // r9
  unsigned __int8 v4; // cl
  unsigned __int8 result; // al
  _DWORD *v6; // r11

  v3 = 0;
  if ( (unsigned int)(*(_DWORD *)(a3 + 24) - 40) <= 0xFFFF )
    v3 = *(_WORD *)(a3 + 24) - 40;
  *(_WORD *)(a2 + 4) = __ROR2__(v3, 8);
  v4 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL) + 403LL);
  *(_DWORD *)a2 &= 0xFFFFCFFF;
  result = IppGetEffectiveEcnField((v4 >> 5) & 3, *(_DWORD *)(a3 + 92) & 3, (*(_DWORD *)(a3 + 92) & 0x20) != 0);
  *v6 |= result << 12;
  return result;
}
