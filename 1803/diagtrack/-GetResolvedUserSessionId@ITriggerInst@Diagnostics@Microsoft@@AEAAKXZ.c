/*
 * XREFs of ?GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ @ 0x180160438
 * Callers:
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NPEBUProcessKey@@@Z @ 0x1801612C4 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NPEBUProcessKey@@@Z.c)
 * Callees:
 *     ?GetSessionIdForProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAAKAEBUProcessKey@@@Z @ 0x1800D4294 (-GetSessionIdForProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAAKAEBUProcessKey@@@Z.c)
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
    return *((unsigned int *)*(&xmmword_1802D68A8 + 1) + 46);
  }
  if ( (*((_BYTE *)this + 381) & 4) != 0 )
    return *((unsigned int *)*(&xmmword_1802D68A8 + 1) + 46);
  v3 = *((_DWORD *)this + 92);
  v4 = *((_QWORD *)this + 45);
  result = Microsoft::Diagnostics::AppIdMetadata::GetSessionIdForProcess(
             *((Microsoft::Diagnostics::AppIdMetadata **)*(&xmmword_1802D6848 + 1) + 8),
             (const struct ProcessKey *)&v3);
  if ( !(_DWORD)result )
    return *((unsigned int *)*(&xmmword_1802D68A8 + 1) + 46);
  return result;
}
