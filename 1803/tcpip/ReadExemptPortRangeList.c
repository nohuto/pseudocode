/*
 * XREFs of ReadExemptPortRangeList @ 0x1C011BF2C
 * Callers:
 *     ReadExemptPortList @ 0x1C011BEB4 (ReadExemptPortList.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0003AA8 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C000807C (WfpPoolFree.c)
 */

int __fastcall ReadExemptPortRangeList(HANDLE KeyHandle, __int64 a2)
{
  __int64 v3; // rax
  unsigned int *v4; // rbx
  unsigned __int16 *i; // r11
  unsigned int v6; // edx
  unsigned int v7; // r10d
  char v8; // di
  char v9; // si
  unsigned __int16 *v10; // rcx
  unsigned __int16 v11; // r9
  unsigned int v12; // r8d
  unsigned int v13; // r9d
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  ULONG ResultLength; // [rsp+68h] [rbp+28h] BYREF
  int v17; // [rsp+6Ch] [rbp+2Ch]
  PVOID KeyValueInformation; // [rsp+70h] [rbp+30h] BYREF

  v17 = HIDWORD(a2);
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
              v10 = i + 1;
              v11 = v3;
              if ( (_WORD)v3 == 45 )
              {
                v11 = *v10;
                v9 = 1;
              }
              v12 = 0;
              if ( (_WORD)v3 != 45 )
              {
                v12 = v7;
                v10 = i;
                v7 = v6;
              }
              i = v10;
              v6 = v7;
              if ( (unsigned __int16)(v11 - 48) > 9u )
              {
                v8 = 1;
                v7 = v12;
                break;
              }
              i = v10 + 1;
              v7 = v11 + 2 * (v12 + 4 * (v12 - 6));
              LOWORD(v3) = v10[1];
            }
            v13 = v7;
            if ( v9 )
              v13 = v6;
            if ( !v8 && v13 <= v7 && v13 && v7 && v13 <= 0xFFFF && v7 <= 0xFFFF )
            {
              while ( v13 <= v7 )
              {
                ExemptUDPPortRangeMap[(unsigned __int64)v13 >> 5] |= 1 << (v13 & 0x1F);
                ++v13;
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
