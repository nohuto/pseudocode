/*
 * XREFs of PciBuildHackTable @ 0x1C0067160
 * Callers:
 *     DriverEntry @ 0x1C0066500 (DriverEntry.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     memset @ 0x1C000E840 (memset.c)
 *     PciOpenKey @ 0x1C0037810 (PciOpenKey.c)
 *     PciStringToUSHORT @ 0x1C0067890 (PciStringToUSHORT.c)
 */

__int64 __fastcall PciBuildHackTable(void *a1)
{
  _DWORD *v2; // rdi
  void *v3; // r14
  ULONG v4; // r15d
  NTSTATUS v5; // ebx
  PVOID PoolWithTag; // rax
  _QWORD *v7; // rsi
  ULONG i; // r12d
  NTSTATUS v9; // eax
  __int64 result; // rax
  __int64 v11; // r13
  unsigned int v12; // ecx
  char v13; // al
  __int64 v14; // [rsp+30h] [rbp-50h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-48h] BYREF
  ULONG ResultLength; // [rsp+40h] [rbp-40h] BYREF
  _DWORD KeyInformation[12]; // [rsp+48h] [rbp-38h] BYREF

  memset(KeyInformation, 0, sizeof(KeyInformation));
  *(_QWORD *)&WPP_MAIN_CB.ActiveThreadCount = 0LL;
  v2 = 0LL;
  KeyHandle = 0LL;
  v3 = 0LL;
  v4 = 0;
  if ( PciOpenKey(L"Parameters", a1, 0x20019u, &KeyHandle, (NTSTATUS *)&v14) )
  {
    v5 = ZwQueryKey(KeyHandle, KeyFullInformation, KeyInformation, 0x30u, &ResultLength);
    if ( v5 < 0 )
    {
LABEL_18:
      if ( KeyHandle )
        ZwClose(KeyHandle);
      if ( v2 )
        ExFreePoolWithTag(v2, 0x42696350u);
      if ( v3 )
        ExFreePoolWithTag(v3, 0x42696350u);
      return (unsigned int)v5;
    }
    v4 = KeyInformation[8];
  }
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 24LL * (v4 + 1), 0x42696350u);
  v3 = PoolWithTag;
  if ( !PoolWithTag )
    goto LABEL_17;
  v7 = PoolWithTag;
  if ( !v4 )
    goto LABEL_12;
  v2 = ExAllocatePoolWithTag((POOL_TYPE)257, 0x44uLL, 0x42696350u);
  if ( !v2 )
  {
LABEL_17:
    v5 = -1073741670;
    goto LABEL_18;
  }
  for ( i = 0; i < v4; ++i )
  {
    v9 = ZwEnumerateValueKey(KeyHandle, i, KeyValueFullInformation, v2, 0x44u, &ResultLength);
    v5 = v9;
    if ( v9 >= 0 )
    {
      if ( v2[1] == 3 && v2[3] == 8 )
      {
        v11 = *(_QWORD *)((char *)v2 + (unsigned int)v2[2]);
        if ( ((v2[4] - 16) & 0xFFFFFFEB) == 0 )
        {
          *v7 = 0LL;
          v7[1] = 0LL;
          v7[2] = 0LL;
          if ( (unsigned __int8)PciStringToUSHORT(v2 + 5, v7) )
          {
            if ( (unsigned __int8)PciStringToUSHORT(v2 + 7, (char *)v7 + 2) )
            {
              v12 = v2[4];
              if ( v12 == 32 || v12 == 36 )
              {
                if ( !(unsigned __int8)PciStringToUSHORT(v2 + 9, (char *)v7 + 4)
                  || !(unsigned __int8)PciStringToUSHORT(v2 + 11, (char *)v7 + 6) )
                {
                  continue;
                }
                *((_BYTE *)v7 + 17) |= 1u;
                v12 = v2[4];
              }
              if ( ((v12 - 20) & 0xFFFFFFEF) == 0 )
              {
                if ( !(unsigned __int8)PciStringToUSHORT((char *)v2 + 2 * ((unsigned __int64)v12 >> 1) + 12, &v14) )
                  continue;
                v13 = v14;
                *((_BYTE *)v7 + 17) |= 2u;
                *((_BYTE *)v7 + 16) = v13;
              }
              v7[1] = v11;
              v7 += 3;
            }
          }
        }
      }
    }
    else if ( v9 != -2147483643 && v9 != -1073741789 )
    {
      goto LABEL_18;
    }
  }
  ExFreePoolWithTag(v2, 0x42696350u);
LABEL_12:
  if ( KeyHandle )
    ZwClose(KeyHandle);
  *(_WORD *)v7 = -1;
  result = 0LL;
  *(_QWORD *)&WPP_MAIN_CB.ActiveThreadCount = v3;
  return result;
}
