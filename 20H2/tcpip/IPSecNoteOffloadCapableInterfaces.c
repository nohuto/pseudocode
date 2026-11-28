/*
 * XREFs of IPSecNoteOffloadCapableInterfaces @ 0x1C0184340
 * Callers:
 *     IPSecSetOffloadInterfaceParams @ 0x1C0184574 (IPSecSetOffloadInterfaceParams.c)
 * Callees:
 *     IPSecCapabilityHasIPsecOffloadV1 @ 0x1C0187E5C (IPSecCapabilityHasIPsecOffloadV1.c)
 *     IPSecCapabilityHasIPsecLSOOffloadV2 @ 0x1C0188224 (IPSecCapabilityHasIPsecLSOOffloadV2.c)
 *     IPSecCapabilityHasIPsecOffloadV2 @ 0x1C0188250 (IPSecCapabilityHasIPsecOffloadV2.c)
 *     IPSecCapabilityHasIPv4IPsecOffloadV2 @ 0x1C0188290 (IPSecCapabilityHasIPv4IPsecOffloadV2.c)
 *     IPSecCapabilityHasIPv6IPsecOffloadV2 @ 0x1C01882B4 (IPSecCapabilityHasIPv6IPsecOffloadV2.c)
 */

__int64 __fastcall IPSecNoteOffloadCapableInterfaces(__int64 a1, __int64 a2)
{
  int v3; // eax
  __int64 v4; // r9
  __int64 v5; // r10
  __int64 result; // rax
  __int64 v7; // r11

  if ( a1 && (*(_DWORD *)(a1 + 192) & 1) != 0 )
  {
    v3 = *(_DWORD *)(a1 + 64);
    v4 = a1 + 72;
    if ( v3 == 1 )
    {
      if ( !(unsigned __int8)IPSecCapabilityHasIPsecOffloadV1(a1 + 72) )
        goto LABEL_14;
      _InterlockedDecrement(&dword_1C0204CC4);
      _InterlockedDecrement(&dword_1C0204CC8);
      v3 = *(_DWORD *)(v5 + 64);
    }
    if ( v3 == 2 && (unsigned __int8)IPSecCapabilityHasIPsecOffloadV2(v4) )
    {
      _InterlockedDecrement(&dword_1C0204CC4);
      if ( (unsigned __int8)IPSecCapabilityHasIPv4IPsecOffloadV2() )
        _InterlockedDecrement(&dword_1C0204CC8);
      if ( (unsigned __int8)IPSecCapabilityHasIPv6IPsecOffloadV2() )
        _InterlockedDecrement(&dword_1C0204CCC);
      if ( (unsigned __int8)IPSecCapabilityHasIPsecLSOOffloadV2() )
        _InterlockedDecrement(&gIPSecNumIPsecLsoOffloadIf);
    }
  }
LABEL_14:
  result = IPSecCapabilityHasIPsecOffloadV1(a2);
  if ( (_BYTE)result )
  {
    _InterlockedIncrement(&dword_1C0204CC4);
    _InterlockedIncrement(&dword_1C0204CC8);
  }
  else
  {
    result = IPSecCapabilityHasIPsecOffloadV2(v7);
    if ( (_BYTE)result )
    {
      _InterlockedIncrement(&dword_1C0204CC4);
      if ( (unsigned __int8)IPSecCapabilityHasIPv4IPsecOffloadV2() )
        _InterlockedIncrement(&dword_1C0204CC8);
      if ( (unsigned __int8)IPSecCapabilityHasIPv6IPsecOffloadV2() )
        _InterlockedIncrement(&dword_1C0204CCC);
      result = IPSecCapabilityHasIPsecLSOOffloadV2();
      if ( (_BYTE)result )
        _InterlockedIncrement(&gIPSecNumIPsecLsoOffloadIf);
    }
  }
  return result;
}
