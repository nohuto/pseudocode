/*
 * XREFs of TcpTemplatesInit @ 0x1C011A22C
 * Callers:
 *     NlStartup @ 0x1C025F044 (NlStartup.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     TcpTemplatesShutdown @ 0x1C011A2C8 (TcpTemplatesShutdown.c)
 */

__int64 TcpTemplatesInit()
{
  unsigned __int64 v0; // rbx
  int v1; // edi
  __int128 v3; // [rsp+20h] [rbp-48h] BYREF
  __int64 v4; // [rsp+30h] [rbp-38h]
  _DWORD *(__fastcall *v5)(__int64, __int64, __int64, __int64, __int64, int, _DWORD *); // [rsp+38h] [rbp-30h]
  __int64 (*v6)(); // [rsp+40h] [rbp-28h]
  __int64 v7; // [rsp+48h] [rbp-20h]

  v4 = 0LL;
  v7 = 0LL;
  v5 = TcpTemplatesFilter;
  v0 = 0LL;
  v6 = RawInitializeClient;
  while ( 1 )
  {
    v3 = **(_OWORD **)((char *)&TemplateCalloutKeys + v0);
    v1 = FwpsCalloutRegisterWithoutDevice0(&v3, 0LL);
    if ( v1 < 0 )
      break;
    v0 += 8LL;
    if ( v0 >= 0x20 )
      return (unsigned int)v1;
  }
  TcpTemplatesShutdown();
  return (unsigned int)v1;
}
