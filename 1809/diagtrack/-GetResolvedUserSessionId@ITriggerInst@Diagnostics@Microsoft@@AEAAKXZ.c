/*
 * XREFs of ?GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801B23A4
 * Callers:
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x1801B344C (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 * Callees:
 *     ?GetSessionIdForProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAAKAEBUProcessKey@@@Z @ 0x1800FB284 (-GetSessionIdForProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAAKAEBUProcessKey@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ITriggerInst::GetResolvedUserSessionId(
        Microsoft::Diagnostics::ITriggerInst *this)
{
  __int64 result; // rax
  int v3; // [rsp+20h] [rbp-18h] BYREF
  __int64 v4; // [rsp+28h] [rbp-10h]

  if ( !RtlIsMultiSessionSku() )
  {
    if ( (*((_BYTE *)this + 381) & 4) == 0 )
      return 0LL;
    return *((unsigned int *)xmmword_180345010 + 50);
  }
  if ( (*((_BYTE *)this + 381) & 4) != 0 )
    return *((unsigned int *)xmmword_180345010 + 50);
  v3 = *((_DWORD *)this + 92);
  v4 = *((_QWORD *)this + 45);
  result = Microsoft::Diagnostics::AppIdMetadata::GetSessionIdForProcess(
             *((Microsoft::Diagnostics::AppIdMetadata **)xmmword_180344FB0 + 8),
             (const struct ProcessKey *)&v3);
  if ( !(_DWORD)result )
    return *((unsigned int *)xmmword_180345010 + 50);
  return result;
}
