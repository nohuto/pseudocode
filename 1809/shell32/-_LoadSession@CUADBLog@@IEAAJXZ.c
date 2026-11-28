/*
 * XREFs of ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x180062DD0
 * Callers:
 *     ?GarbageCollect@CUADBLog@@QEAAXPEAH@Z @ 0x180062820 (-GarbageCollect@CUADBLog@@QEAAXPEAH@Z.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x180064288 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_CheckSessionExpired@CUADBLog@@IEAAHXZ @ 0x1800CCD50 (-_CheckSessionExpired@CUADBLog@@IEAAHXZ.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x1804C5054 (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x1804C5304 (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CUADBLog::_LoadSession(CUADBLog *this)
{
  __int64 result; // rax
  char *v3; // rdi
  _QWORD v4[2]; // [rsp+20h] [rbp-28h] BYREF

  result = 0LL;
  if ( *((_DWORD *)this + 305) )
  {
    v4[0] = this;
    v3 = (char *)this + 1232;
    v4[1] = L"UEME_CTLSESSION";
    result = CUADBLog::s_Nrw3Info((char *)this + 1232, 1612LL, v4);
    if ( (int)result >= 0 )
    {
      *((_DWORD *)this + 711) |= 1u;
    }
    else
    {
      if ( (*((_BYTE *)this + 2844) & 1) == 0 )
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
