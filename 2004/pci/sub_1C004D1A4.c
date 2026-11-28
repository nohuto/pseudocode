/*
 * XREFs of sub_1C004D1A4 @ 0x1C004D1A4
 * Callers:
 *     ArbQueryConflict @ 0x1C006F090 (ArbQueryConflict.c)
 * Callees:
 *     sub_1C000F800 @ 0x1C000F800 (sub_1C000F800.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C004D264 @ 0x1C004D264 (sub_1C004D264.c)
 */

void sub_1C004D1A4()
{
  unsigned int *PoolWithTag; // rbx
  NTSTATUS v1; // eax
  ULONG v2; // r12d
  unsigned __int64 v3; // rax
  __int64 v4; // rcx
  char *v5; // rsi
  ULONG v6; // eax
  SIZE_T v7; // r14
  __m128 *v8; // rax
  __m128 *v9; // rdi
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-18h] BYREF
  ULONG Length; // [rsp+98h] [rbp+48h] BYREF
  ULONG ResultLength; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v13; // [rsp+A8h] [rbp+58h] BYREF

  Length = 0;
  ResultLength = 0;
  DestinationString = 0LL;
  if ( !byte_1C00358E0 )
  {
    PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)257, 0x3EuLL, 0x42696350u);
    if ( PoolWithTag )
    {
      if ( (unsigned __int8)sub_1C004D264(L"Control\\PnP\\PCI\\CfgRecordOverride", (__int64)&v13) )
      {
        *(_OWORD *)PoolWithTag = 0LL;
        *((_OWORD *)PoolWithTag + 1) = 0LL;
        *((_OWORD *)PoolWithTag + 2) = 0LL;
        *((_QWORD *)PoolWithTag + 6) = 0LL;
        PoolWithTag[14] = 0;
        *((_WORD *)PoolWithTag + 30) = 0;
        v1 = ZwEnumerateValueKey(0LL, 0, KeyValueBasicInformation, PoolWithTag, 0x3Eu, &ResultLength);
        v2 = 1;
        while ( v1 != -2147483622 )
        {
          if ( v1 != -2147483643 && v1 != -1073741789 )
          {
            if ( v1 < 0 )
              break;
            *((_WORD *)PoolWithTag + ((unsigned __int64)PoolWithTag[2] >> 1) + 6) = 0;
            if ( PoolWithTag[1] == 3 )
            {
              v3 = PoolWithTag[2];
              if ( (unsigned int)v3 <= 0x2C )
              {
                v4 = 0x100001040000LL;
                if ( _bittest64(&v4, v3) )
                {
                  RtlInitUnicodeString(&DestinationString, (PCWSTR)PoolWithTag + 6);
                  Length = 0;
                  if ( ZwQueryValueKey(0LL, &DestinationString, KeyValuePartialInformation, 0LL, 0, &Length) == -1073741789 )
                  {
                    v5 = (char *)ExAllocatePoolWithTag((POOL_TYPE)257, Length, 0x42696350u);
                    if ( v5 )
                    {
                      if ( ZwQueryValueKey(
                             0LL,
                             &DestinationString,
                             KeyValuePartialInformation,
                             v5,
                             Length,
                             &ResultLength) >= 0 )
                      {
                        v6 = Length - 12;
                        Length = v6;
                        if ( v6 >= 4 && (v6 & 3) == 0 )
                        {
                          v7 = v6 + 108;
                          v8 = (__m128 *)ExAllocatePoolWithTag(PagedPool, v7, 0x42696350u);
                          v9 = v8;
                          if ( v8 )
                          {
                            sub_1C000FAC0(v8, 0, (unsigned int)v7);
                            v9[6].m128_i32[1] = Length >> 2;
                            sub_1C000F800(&v9->m128_i8[8], (char *)PoolWithTag + 12, PoolWithTag[2] + 2LL);
                            sub_1C000F800(&v9[6].m128_i8[8], v5 + 12, Length);
                            if ( qword_1C00358D8 )
                              v9->m128_u64[0] = (unsigned __int64)qword_1C00358D8;
                            qword_1C00358D8 = v9;
                          }
                        }
                      }
                      ExFreePoolWithTag(v5, 0x42696350u);
                    }
                  }
                }
              }
            }
          }
          *(_OWORD *)PoolWithTag = 0LL;
          *((_OWORD *)PoolWithTag + 1) = 0LL;
          *((_OWORD *)PoolWithTag + 2) = 0LL;
          *((_QWORD *)PoolWithTag + 6) = 0LL;
          PoolWithTag[14] = 0;
          *((_WORD *)PoolWithTag + 30) = 0;
          v1 = ZwEnumerateValueKey(0LL, v2++, KeyValueBasicInformation, PoolWithTag, 0x3Eu, &ResultLength);
        }
      }
      ExFreePoolWithTag(PoolWithTag, 0x42696350u);
    }
  }
}
