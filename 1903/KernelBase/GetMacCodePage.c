/*
 * XREFs of GetMacCodePage @ 0x1800CA544
 * Callers:
 *     MultiByteToWideChar @ 0x18003D340 (MultiByteToWideChar.c)
 *     WideCharToMultiByte @ 0x180050550 (WideCharToMultiByte.c)
 *     GET_CP_HASH_NODE @ 0x18005149C (GET_CP_HASH_NODE.c)
 * Callees:
 *     QueryRegValue @ 0x180017E88 (QueryRegValue.c)
 *     GetCPHashNode @ 0x180051530 (GetCPHashNode.c)
 *     OpenCodePageKey @ 0x18007ED90 (OpenCodePageKey.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 */

__int64 GetMacCodePage()
{
  __int64 result; // rax
  __int64 v1; // r8
  NTSTATUS v2; // eax
  ULONG v3; // ecx
  __int64 v4; // rbx
  ULONG Value; // [rsp+30h] [rbp-D0h] BYREF
  char *v6; // [rsp+38h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  char v8; // [rsp+50h] [rbp-B0h] BYREF

  result = (unsigned int)gMacCodePage;
  if ( !gMacCodePage )
  {
    if ( (unsigned int)OpenCodePageKey() )
    {
      v6 = &v8;
      Value = 0;
      if ( (int)QueryRegValue(hCodePageKey, L"MACCP", (void **)&v6, 0x214u, 1, 0LL) < 0 )
      {
        v3 = Value;
      }
      else
      {
        RtlInitUnicodeString(&DestinationString, (PCWSTR)&v6[*((unsigned int *)v6 + 2)]);
        v2 = RtlUnicodeStringToInteger(&DestinationString, 0xAu, &Value);
        v3 = Value;
        if ( v2 )
          v3 = 0;
      }
      if ( !v3 )
        v3 = 10000;
      Value = v3;
      if ( (unsigned int)GetCPHashNode(v3, (__int64 *)&v6, v1) )
      {
        v4 = gpACPHashN;
        Value = gAnsiCodePage;
      }
      else
      {
        v4 = (__int64)v6;
      }
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      if ( !gMacCodePage )
      {
        gMacCodePage = Value;
        gpMACCPHashN = v4;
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
