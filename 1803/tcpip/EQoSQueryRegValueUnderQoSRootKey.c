/*
 * XREFs of EQoSQueryRegValueUnderQoSRootKey @ 0x1C020B04C
 * Callers:
 *     EQoSpProcessAppMarkingSettings @ 0x1C020B60C (EQoSpProcessAppMarkingSettings.c)
 *     EQoSpProcessTcpAutoTuningSettings @ 0x1C020B6C4 (EQoSpProcessTcpAutoTuningSettings.c)
 * Callees:
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     EQoSOpenMachinePolicyRootKey @ 0x1C020AE04 (EQoSOpenMachinePolicyRootKey.c)
 */

__int64 __fastcall EQoSQueryRegValueUnderQoSRootKey(
        const WCHAR *a1,
        unsigned int a2,
        void *a3,
        _BYTE *a4,
        _DWORD *ResultLength,
        _DWORD *a6)
{
  _DWORD *v6; // r15
  _DWORD *v7; // rbp
  NTSTATUS v11; // eax
  unsigned int v12; // ebx
  _DWORD *PoolWithTag; // rdi
  NTSTATUS v14; // eax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-48h] BYREF
  HANDLE KeyHandle; // [rsp+98h] [rbp+20h] BYREF

  v6 = ResultLength;
  v7 = a6;
  KeyHandle = 0LL;
  *a4 = 0;
  *v6 = 0;
  *v7 = 0;
  v11 = EQoSOpenMachinePolicyRootKey(&KeyHandle);
  v12 = v11;
  if ( v11 >= 0 )
  {
    LODWORD(ResultLength) = 0;
    *(_QWORD *)&DestinationString.Length = 0LL;
    DestinationString.Buffer = 0LL;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, a2 + 12, 0x70535145u);
    if ( PoolWithTag )
    {
      RtlInitUnicodeString(&DestinationString, a1);
      memset(PoolWithTag, 0, a2 + 12);
      v14 = ZwQueryValueKey(
              KeyHandle,
              &DestinationString,
              KeyValuePartialInformation,
              PoolWithTag,
              a2 + 12,
              (PULONG)&ResultLength);
      v12 = v14;
      if ( v14 >= 0 )
      {
        if ( PoolWithTag[2] <= a2 )
        {
          memmove(a3, PoolWithTag + 3, (unsigned int)PoolWithTag[2]);
          *v7 = PoolWithTag[2];
          *v6 = PoolWithTag[1];
          *a4 = 1;
        }
        else
        {
          v12 = -2147483643;
        }
      }
      else if ( v14 == -1073741772 || v14 == -1073741766 )
      {
        v12 = 0;
      }
      ExFreePoolWithTag(PoolWithTag, 0x70535145u);
    }
    else
    {
      v12 = -1073741801;
    }
  }
  else if ( v11 == -1073741772 || v11 == -1073741766 )
  {
    v12 = 0;
  }
  if ( KeyHandle )
    ZwClose(KeyHandle);
  return v12;
}
