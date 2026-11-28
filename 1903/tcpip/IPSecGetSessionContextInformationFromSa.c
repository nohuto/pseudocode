/*
 * XREFs of IPSecGetSessionContextInformationFromSa @ 0x1C023B9CC
 * Callers:
 *     IppTransformIPsecPacket @ 0x1C01822B4 (IppTransformIPsecPacket.c)
 *     IpSecGetSessionInformation @ 0x1C023E470 (IpSecGetSessionInformation.c)
 * Callees:
 *     IPSecGetCurrentSecurityInfo @ 0x1C019C3C0 (IPSecGetCurrentSecurityInfo.c)
 *     IPSecGetEspAlignMentSize @ 0x1C02478B4 (IPSecGetEspAlignMentSize.c)
 */

void __fastcall IPSecGetSessionContextInformationFromSa(__int64 a1)
{
  unsigned int v1; // r10d
  __int64 CurrentSecurityInfo; // rax
  unsigned int v4; // r10d
  __int64 v5; // r11
  __int64 v6; // rcx
  int EspAlignMentSize; // eax
  __int64 v8; // r11
  __int64 v9; // rax
  int v10; // edx
  unsigned int v11; // eax

  v1 = 0;
  if ( *(_DWORD *)(a1 + 184) )
  {
    while ( 1 )
    {
      CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(a1, v1);
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 192) + 16LL * v4) == 1 )
      {
        v9 = 24LL * *(unsigned __int8 *)(*(_QWORD *)(CurrentSecurityInfo + 8) + 1LL);
        v10 = *((unsigned __int8 *)&off_1C0203980 + 8 * v9 + 8) + *((unsigned __int8 *)&off_1C0203980 + 8 * v9 + 9) + 12;
        if ( *(_DWORD *)(a1 + 120) == 4 )
          v11 = (v10 + 3) & 0xFFFFFFFC;
        else
          v11 = (v10 + 7) & 0xFFFFFFF8;
        *(_DWORD *)(v5 + 368) = v11 - v10;
        goto LABEL_14;
      }
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 192) + 16LL * v4) == 2 )
      {
        *(_DWORD *)(v5 + 360) = 4;
        goto LABEL_14;
      }
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 192) + 16LL * v4) == 3 )
        break;
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 192) + 16LL * v4) == 4 )
      {
        v6 = *(_QWORD *)(CurrentSecurityInfo + 8) + 48LL;
LABEL_8:
        EspAlignMentSize = IPSecGetEspAlignMentSize(v6);
        *(_DWORD *)(v8 + 360) = EspAlignMentSize;
      }
LABEL_14:
      v1 = v4 + 1;
      if ( v1 >= *(_DWORD *)(a1 + 184) )
        return;
    }
    v6 = *(_QWORD *)(CurrentSecurityInfo + 8);
    goto LABEL_8;
  }
}
