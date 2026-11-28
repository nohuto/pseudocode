/*
 * XREFs of PciBuildHackTable @ 0x1C00631F8
 * Callers:
 *     DriverEntry @ 0x1C00635E8 (DriverEntry.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 *     PciOpenKey @ 0x1C004489C (PciOpenKey.c)
 *     PciStringToUSHORT @ 0x1C0064728 (PciStringToUSHORT.c)
 */

__int64 __fastcall PciBuildHackTable(void *a1)
{
  _DWORD *v1; // rbx
  void *v2; // r14
  ULONG v3; // r15d
  NTSTATUS v4; // edi
  PVOID PoolWithTag; // rax
  _QWORD *v6; // rsi
  ULONG i; // r12d
  NTSTATUS v8; // eax
  __int64 result; // rax
  __int64 v10; // r13
  unsigned int v11; // ecx
  char v12; // al
  __int64 v13; // [rsp+30h] [rbp-50h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-48h] BYREF
  ULONG ResultLength; // [rsp+40h] [rbp-40h] BYREF
  char KeyInformation[32]; // [rsp+48h] [rbp-38h] BYREF
  ULONG v17; // [rsp+68h] [rbp-18h]

  *(_QWORD *)&WPP_MAIN_CB.ActiveThreadCount = 0LL;
  v1 = 0LL;
  KeyHandle = 0LL;
  v2 = 0LL;
  v3 = 0;
  if ( PciOpenKey(L"Parameters", a1, 0x20019u, &KeyHandle, (NTSTATUS *)&v13) )
  {
    v4 = ZwQueryKey(KeyHandle, KeyFullInformation, KeyInformation, 0x30u, &ResultLength);
    if ( v4 < 0 )
    {
LABEL_18:
      if ( KeyHandle )
        ZwClose(KeyHandle);
      if ( v1 )
        ExFreePoolWithTag(v1, 0x42696350u);
      if ( v2 )
        ExFreePoolWithTag(v2, 0x42696350u);
      return (unsigned int)v4;
    }
    v3 = v17;
  }
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 24LL * (v3 + 1), 0x42696350u);
  v2 = PoolWithTag;
  if ( !PoolWithTag )
    goto LABEL_17;
  v6 = PoolWithTag;
  if ( !v3 )
    goto LABEL_12;
  v1 = ExAllocatePoolWithTag((POOL_TYPE)257, 0x44uLL, 0x42696350u);
  if ( !v1 )
  {
LABEL_17:
    v4 = -1073741670;
    goto LABEL_18;
  }
  for ( i = 0; i < v3; ++i )
  {
    v8 = ZwEnumerateValueKey(KeyHandle, i, KeyValueFullInformation, v1, 0x44u, &ResultLength);
    v4 = v8;
    if ( v8 >= 0 )
    {
      if ( v1[1] == 3 && v1[3] == 8 )
      {
        v10 = *(_QWORD *)((char *)v1 + (unsigned int)v1[2]);
        if ( ((v1[4] - 16) & 0xFFFFFFEB) == 0 )
        {
          *v6 = 0LL;
          v6[1] = 0LL;
          v6[2] = 0LL;
          if ( (unsigned __int8)PciStringToUSHORT(v1 + 5, v6) )
          {
            if ( (unsigned __int8)PciStringToUSHORT(v1 + 7, (char *)v6 + 2) )
            {
              v11 = v1[4];
              if ( v11 == 32 || v11 == 36 )
              {
                if ( !(unsigned __int8)PciStringToUSHORT(v1 + 9, (char *)v6 + 4)
                  || !(unsigned __int8)PciStringToUSHORT(v1 + 11, (char *)v6 + 6) )
                {
                  continue;
                }
                *((_BYTE *)v6 + 17) |= 1u;
                v11 = v1[4];
              }
              if ( ((v11 - 20) & 0xFFFFFFEF) == 0 )
              {
                if ( !(unsigned __int8)PciStringToUSHORT((char *)v1 + 2 * ((unsigned __int64)v11 >> 1) + 12, &v13) )
                  continue;
                v12 = v13;
                *((_BYTE *)v6 + 17) |= 2u;
                *((_BYTE *)v6 + 16) = v12;
              }
              v6[1] = v10;
              v6 += 3;
            }
          }
        }
      }
    }
    else if ( v8 != -2147483643 && v8 != -1073741789 )
    {
      goto LABEL_18;
    }
  }
  ExFreePoolWithTag(v1, 0x42696350u);
LABEL_12:
  if ( KeyHandle )
    ZwClose(KeyHandle);
  *(_WORD *)v6 = -1;
  result = 0LL;
  *(_QWORD *)&WPP_MAIN_CB.ActiveThreadCount = v2;
  return result;
}
