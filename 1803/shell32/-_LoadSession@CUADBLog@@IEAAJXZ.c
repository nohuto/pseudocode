/*
 * XREFs of ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x180024E54
 * Callers:
 *     ?GarbageCollect@CUADBLog@@QEAAXPEAH@Z @ 0x180025018 (-GarbageCollect@CUADBLog@@QEAAXPEAH@Z.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x180025614 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_CheckSessionExpired@CUADBLog@@IEAAHXZ @ 0x1800258F8 (-_CheckSessionExpired@CUADBLog@@IEAAHXZ.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x180451CE8 (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x180451F6C (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     ?s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x180024B00 (-s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CUADBLog::_LoadSession(const WCHAR *this)
{
  __int64 result; // rax
  char *v3; // rdi
  char *v4; // rcx
  LPCWCH v5[2]; // [rsp+20h] [rbp-28h] BYREF

  result = 0LL;
  if ( *((_DWORD *)this + 305) )
  {
    v5[0] = this;
    v3 = (char *)(this + 616);
    v5[1] = L"UEME_CTLSESSION";
    v4 = (char *)(this + 616);
    if ( (__int64 (__fastcall *)(void *, DWORD, LPCWCH *))CUADBLog::s_Nrw3Info == CUADBLog::s_Read )
      result = CUADBLog::s_Read(v4, 0x64Cu, v5);
    else
      result = CUADBLog::s_Nrw3Info(v4, 1612LL, v5);
    if ( (int)result >= 0 )
    {
      *((_DWORD *)this + 711) |= 1u;
    }
    else
    {
      if ( (this[1422] & 1) == 0 )
      {
        memset_0(v3, 0, 0x64CuLL);
        *((_DWORD *)this + 711) |= 3u;
      }
      result = 0LL;
    }
    *((_DWORD *)this + 305) = 0;
  }
  return result;
}
