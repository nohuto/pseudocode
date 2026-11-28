/*
 * XREFs of ReadExemptPortRangeList @ 0x1C00C50B8
 * Callers:
 *     ReadExemptPortList @ 0x1C00C4CC8 (ReadExemptPortList.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0046B08 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C0048AD0 (WfpPoolFree.c)
 */

int __fastcall ReadExemptPortRangeList(HANDLE KeyHandle, __int64 a2)
{
  __int64 v3; // rax
  unsigned int *v4; // rbx
  unsigned __int16 *i; // r10
  unsigned int v6; // edi
  unsigned int v7; // r11d
  char v8; // r8
  char v9; // si
  unsigned __int16 *v10; // rcx
  unsigned __int16 v11; // dx
  unsigned int v12; // r9d
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  ULONG ResultLength; // [rsp+68h] [rbp+28h] BYREF
  int v16; // [rsp+6Ch] [rbp+2Ch]
  PVOID KeyValueInformation; // [rsp+70h] [rbp+30h] BYREF

  v16 = HIDWORD(a2);
  KeyValueInformation = 0LL;
  ResultLength = 0;
  RtlInitUnicodeString(&DestinationString, L"UdpExemptPortRange");
  LODWORD(v3) = ZwQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, 0LL, 0, &ResultLength);
  if ( (_DWORD)v3 == -2147483643 || (_DWORD)v3 == -1073741789 )
  {
    v3 = WfpPoolAllocNonPaged(ResultLength, 0x74707845u, &KeyValueInformation);
    v4 = (unsigned int *)KeyValueInformation;
    if ( !v3 )
    {
      LODWORD(v3) = ZwQueryValueKey(
                      KeyHandle,
                      &DestinationString,
                      KeyValuePartialInformation,
                      KeyValueInformation,
                      ResultLength,
                      &ResultLength);
      if ( (int)v3 >= 0 && v4[1] == 7 )
      {
        v3 = v4[2];
        if ( !*(_WORD *)((char *)v4 + v3 + 10) )
        {
          for ( i = (unsigned __int16 *)(v4 + 3); ; ++i )
          {
            LODWORD(v3) = *i;
            if ( !(_WORD)v3 )
              break;
            v6 = 0;
            v7 = 0;
            v8 = 0;
            v9 = 0;
            while ( (_WORD)v3 )
            {
              v10 = i;
              v11 = v3;
              if ( (_WORD)v3 == 45 )
              {
                v11 = i[1];
                v6 = v7;
                v7 = 0;
                v9 = 1;
              }
              ++i;
              if ( (_WORD)v3 != 45 )
                i = v10;
              if ( (unsigned __int16)(v11 - 48) > 9u )
              {
                v8 = 1;
                break;
              }
              ++i;
              v7 = v11 + 2 * (5 * v7 - 24);
              LOWORD(v3) = *i;
            }
            v12 = v7;
            if ( v9 )
              v12 = v6;
            if ( !v8 && v12 <= v7 && v12 && v7 && v12 <= 0xFFFF && v7 <= 0xFFFF )
            {
              while ( v12 <= v7 )
              {
                ExemptUDPPortRangeMap[(unsigned __int64)v12 >> 5] |= 1 << (v12 & 0x1F);
                ++v12;
              }
            }
          }
        }
      }
    }
    if ( v4 )
      LODWORD(v3) = WfpPoolFree(&KeyValueInformation);
  }
  return v3;
}
