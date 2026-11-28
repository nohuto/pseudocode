/*
 * XREFs of ?GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801B0BA8
 * Callers:
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x1801B1C70 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 * Callees:
 *     ?GetSessionIdForProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAAKAEBUProcessKey@@@Z @ 0x1800FCD4C (-GetSessionIdForProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAAKAEBUProcessKey@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ITriggerInst::GetResolvedUserSessionId(
        Microsoft::Diagnostics::ITriggerInst *this)
{
  __int64 result; // rax
  int v3; // [rsp+20h] [rbp-18h] BYREF
  __int64 v4; // [rsp+28h] [rbp-10h]

  if ( !RtlIsMultiSessionSku() )
  {
    if ( (*((_BYTE *)this + 573) & 4) == 0 )
      return 0LL;
    return *((unsigned int *)xmmword_180381300 + 50);
  }
  if ( (*((_BYTE *)this + 573) & 4) != 0 )
    return *((unsigned int *)xmmword_180381300 + 50);
  v3 = *((_DWORD *)this + 140);
  v4 = *((_QWORD *)this + 69);
  result = Microsoft::Diagnostics::AppIdMetadata::GetSessionIdForProcess(
             *((Microsoft::Diagnostics::AppIdMetadata **)xmmword_1803812A0 + 8),
             (const struct ProcessKey *)&v3);
  if ( !(_DWORD)result )
    return *((unsigned int *)xmmword_180381300 + 50);
  return result;
}
