/*
 * XREFs of GetMacCodePage @ 0x1800B4CE4
 * Callers:
 *     MultiByteToWideChar @ 0x1800129C0 (MultiByteToWideChar.c)
 *     GET_CP_HASH_NODE @ 0x18001EF98 (GET_CP_HASH_NODE.c)
 *     WideCharToMultiByte @ 0x18002AE80 (WideCharToMultiByte.c)
 * Callees:
 *     GetCPHashNode @ 0x180027E30 (GetCPHashNode.c)
 *     QueryRegValue @ 0x18003A6A0 (QueryRegValue.c)
 *     OpenCodePageKey @ 0x180075700 (OpenCodePageKey.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

__int64 GetMacCodePage()
{
  __int64 result; // rax
  __int64 v1; // r8
  __int64 v2; // r9
  NTSTATUS v3; // eax
  ULONG v4; // ecx
  __int64 v5; // rbx
  ULONG Value; // [rsp+30h] [rbp-D0h] BYREF
  char *v7; // [rsp+38h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  char v9; // [rsp+50h] [rbp-B0h] BYREF

  result = (unsigned int)gMacCodePage;
  if ( !gMacCodePage )
  {
    if ( (unsigned int)OpenCodePageKey() )
    {
      v7 = &v9;
      Value = 0;
      if ( (int)QueryRegValue(hCodePageKey, L"MACCP", (void **)&v7, 0x214u, 1, 0LL) < 0 )
      {
        v4 = Value;
      }
      else
      {
        RtlInitUnicodeString(&DestinationString, (PCWSTR)&v7[*((unsigned int *)v7 + 2)]);
        v3 = RtlUnicodeStringToInteger(&DestinationString, 0xAu, &Value);
        v4 = Value;
        if ( v3 )
          v4 = 0;
      }
      if ( !v4 )
        v4 = 10000;
      Value = v4;
      if ( (unsigned int)GetCPHashNode(v4, (__int64 *)&v7, v1, v2) )
      {
        v5 = gpACPHashN;
        Value = gAnsiCodePage;
      }
      else
      {
        v5 = (__int64)v7;
      }
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      if ( !gMacCodePage )
      {
        gMacCodePage = Value;
        gpMACCPHashN = v5;
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      return (unsigned int)gMacCodePage;
    }
    else
    {
      return 10000LL;
    }
  }
  return result;
}
