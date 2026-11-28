/*
 * XREFs of _lambda_bbe4205889af91e9f0f423b57e07c1eb_::operator() @ 0x1800458A8
 * Callers:
 *     CPlaybackManager::ForeachApplication__lambda_bbe4205889af91e9f0f423b57e07c1eb___ @ 0x180044CAC (CPlaybackManager--ForeachApplication__lambda_bbe4205889af91e9f0f423b57e07c1eb___.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_bbe4205889af91e9f0f423b57e07c1eb_::operator()(_DWORD **a1, __int64 a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( **a1 || (result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 56LL))(a2), (int)result >= 0) )
  {
    if ( !*a1[1] )
      result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 64LL))(a2);
    if ( (int)result >= 0 )
    {
      if ( !*a1[2] )
        result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 72LL))(a2);
      if ( (int)result >= 0 && !*a1[3] )
        return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 168LL))(a2);
    }
  }
  return result;
}
