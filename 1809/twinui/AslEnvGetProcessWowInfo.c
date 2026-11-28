/*
 * XREFs of AslEnvGetProcessWowInfo @ 0x180027060
 * Callers:
 *     AslRegistryGetStringExpand @ 0x18002679C (AslRegistryGetStringExpand.c)
 * Callees:
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     AslLogCallPrintf @ 0x18042CF5C (AslLogCallPrintf.c)
 */

__int64 __fastcall AslEnvGetProcessWowInfo(_WORD *a1, _WORD *a2)
{
  NTSTATUS NativeSystemInformation; // eax
  unsigned __int32 v5; // ebx
  const char *v7; // r9
  int v8; // r8d
  NTSTATUS v9; // [rsp+20h] [rbp-48h]
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF
  int v11; // [rsp+38h] [rbp-30h]
  __int64 SystemInformation; // [rsp+40h] [rbp-28h] BYREF
  int v13; // [rsp+48h] [rbp-20h]

  v10 = 0LL;
  SystemInformation = 0LL;
  v11 = 0;
  v13 = 0;
  if ( a1 )
  {
    NativeSystemInformation = RtlGetNativeSystemInformation(1u, &v10, 0xCu, 0LL);
    v5 = NativeSystemInformation;
    if ( NativeSystemInformation < 0 )
    {
      v7 = "RtlGetNativeSystemInformation failed [%x]";
      v8 = 1808;
      goto LABEL_11;
    }
    *a1 = v10;
  }
  if ( a2 )
  {
    NativeSystemInformation = ZwQuerySystemInformation(SystemProcessorInformation, &SystemInformation, 0xCu, 0LL);
    v5 = NativeSystemInformation;
    if ( NativeSystemInformation >= 0 )
    {
      *a2 = SystemInformation;
      return 0;
    }
    v7 = "ZwQuerySystemInformation failed [%x]";
    v8 = 1842;
LABEL_11:
    v9 = NativeSystemInformation;
    AslLogCallPrintf(1, (unsigned int)"AslEnvGetProcessWowInfo", v8, (_DWORD)v7, v9);
    return v5;
  }
  return 0;
}
