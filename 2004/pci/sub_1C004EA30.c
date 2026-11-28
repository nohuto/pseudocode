/*
 * XREFs of sub_1C004EA30 @ 0x1C004EA30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000CE40 @ 0x1C000CE40 (sub_1C000CE40.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C000F800 @ 0x1C000F800 (sub_1C000F800.c)
 *     sub_1C004E8B0 @ 0x1C004E8B0 (sub_1C004E8B0.c)
 *     sub_1C004EBF0 @ 0x1C004EBF0 (sub_1C004EBF0.c)
 *     sub_1C004F100 @ 0x1C004F100 (sub_1C004F100.c)
 */

__int64 __fastcall sub_1C004EA30(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  int v5; // eax
  int v6; // eax
  __int64 result; // rax
  unsigned int v8; // edi
  char *PoolWithTag; // rax
  char *v10; // rbx
  int v11; // edx
  const char *v12; // r10
  SIZE_T NumberOfBytes; // [rsp+60h] [rbp-228h] BYREF
  int v14[2]; // [rsp+68h] [rbp-220h] BYREF
  wchar_t v15[256]; // [rsp+70h] [rbp-218h] BYREF

  v3 = *(_DWORD *)(a2 + 8);
  LODWORD(NumberOfBytes) = 512;
  if ( v3 )
  {
    v5 = v3 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        if ( v6 != 1 )
        {
          result = 3221225659LL;
          goto LABEL_12;
        }
        result = sub_1C004E8B0(a3, v15, &NumberOfBytes);
      }
      else
      {
        result = sub_1C004EBF0(a3, v15, &NumberOfBytes);
      }
    }
    else
    {
      result = sub_1C004F100(a3, v15, &NumberOfBytes);
    }
LABEL_7:
    if ( (int)result >= 0 )
      goto LABEL_8;
LABEL_12:
    *(_QWORD *)(a1 + 56) = 0LL;
    return result;
  }
  v11 = *(_DWORD *)(a3 + 44);
  *(_QWORD *)v14 = 0LL;
  if ( (*(_BYTE *)(a3 + 1400) & 8) != 0 )
    v12 = L"PCI";
  else
    v12 = L"PCIP";
  result = sub_1C000CE40(
             v15,
             0x200uLL,
             0LL,
             v14,
             0,
             (wchar_t *)L"%s\\VEN_%04X&DEV_%04X&SUBSYS_%08X&REV_%02X",
             v12,
             *(unsigned __int16 *)(a3 + 36),
             *(unsigned __int16 *)(a3 + 38),
             v11,
             *(unsigned __int8 *)(a3 + 40));
  if ( (int)result < 0 )
    goto LABEL_7;
  LODWORD(NumberOfBytes) = 514 - v14[0];
LABEL_8:
  v8 = NumberOfBytes;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)257, (unsigned int)NumberOfBytes, 0x42696350u);
  v10 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  sub_1C000F800(PoolWithTag, (char *)v15, v8);
  result = 0LL;
  *(_QWORD *)(a1 + 56) = v10;
  return result;
}
