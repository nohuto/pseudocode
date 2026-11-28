/*
 * XREFs of ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x1804C7150
 * Callers:
 *     ?InternalResumeRT@CRebuildSessionTask@@UEAAJXZ @ 0x1804C68F0 (-InternalResumeRT@CRebuildSessionTask@@UEAAJXZ.c)
 * Callees:
 *     ?SetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEBUSNMaxEntry@@@Z @ 0x180014A40 (-SetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEBUSNMaxEntry@@@Z.c)
 *     ?_EnumCountObjects@CUADBLog@@IEAAJPEAV?$CDPALocalMem@G@@@Z @ 0x18003BC88 (-_EnumCountObjects@CUADBLog@@IEAAJPEAV-$CDPALocalMem@G@@@Z.c)
 *     ?_LockLong@CUADBLog@@IEAAXXZ @ 0x1800443CC (-_LockLong@CUADBLog@@IEAAXXZ.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ @ 0x180044410 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ.c)
 *     ?_UnlockLong@CUADBLog@@IEAAJXZ @ 0x180044460 (-_UnlockLong@CUADBLog@@IEAAJXZ.c)
 *     ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x180044784 (-_LoadSession@CUADBLog@@IEAAJXZ.c)
 *     ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x1800465D0 (-_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z.c)
 *     ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z @ 0x180046CD8 (-Initialize@CUACount@@QEAAJPEAVIUASession@@@Z.c)
 *     ?_SaveSession@CUADBLog@@IEAAJXZ @ 0x1800A0F88 (-_SaveSession@CUADBLog@@IEAAJXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CUADBLog::_RebuildSessionSlow(CUADBLog *this)
{
  int v2; // edi
  unsigned int v3; // ebx
  int v4; // eax
  int v5; // r14d
  struct _DPA *v6; // rbx
  __int64 v7; // r15
  int v8; // eax
  char *v9; // rdi
  __int64 i; // rcx
  struct _DPA *v12[2]; // [rsp+28h] [rbp-E0h] BYREF
  _OWORD v13[34]; // [rsp+38h] [rbp-D0h] BYREF
  CUADBLog *v14; // [rsp+258h] [rbp+150h] BYREF
  unsigned __int16 *v15; // [rsp+260h] [rbp+158h]
  _BYTE v16[16]; // [rsp+268h] [rbp+160h] BYREF
  char v17; // [rsp+278h] [rbp+170h] BYREF
  int v18; // [rsp+2A0h] [rbp+198h]
  int v19; // [rsp+2B8h] [rbp+1B0h]

  CUADBLog::_LockLong(this);
  CUADBLog::_LoadSession(this);
  v2 = 0;
  memset_0(v13, 0, 0x214uLL);
  v3 = 0;
  do
  {
    if ( v3 >= 3 )
      break;
    v4 = CUASession::SetNMaxCandidate((__int64)this + 1224, v3++, v13);
    v2 = v4;
  }
  while ( v4 >= 0 );
  if ( v2 >= 0 )
  {
    v12[0] = 0LL;
    v5 = 0;
    v2 = CUADBLog::_EnumCountObjects((__int64)this, v12);
    if ( v2 >= 0 )
    {
      v6 = v12[0];
      v7 = 0LL;
      do
      {
        if ( v6 )
          v8 = *(_DWORD *)v6;
        else
          v8 = 0;
        if ( v5 >= v8 )
          break;
        v14 = this;
        v15 = *(unsigned __int16 **)(v7 + *((_QWORD *)v6 + 1));
        memset_0(v16, 0, 0x48uLL);
        v18 = -1;
        v9 = &v17;
        for ( i = 10LL; i; --i )
        {
          *(_DWORD *)v9 = -1082130432;
          v9 += 4;
        }
        v19 &= 0xFFFFFFF8;
        v2 = CUADBLog::s_Nrw3Info(v16, 72LL, &v14);
        if ( v2 >= 0 )
        {
          v19 |= 1u;
          v2 = CUACount::Initialize((CUACount *)v16, (CUADBLog *)((char *)this + 1224));
          if ( v2 >= 0 )
            v2 = CUADBLog::_CheckUpdateNMax(this, (char *)v15, (struct CUACount *)v16);
        }
        ++v5;
        v7 += 8LL;
      }
      while ( v2 >= 0 );
      if ( v2 >= 0 )
        CUADBLog::_SaveSession(this);
    }
    CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(v12);
    if ( v12[0] )
      CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(v12);
  }
  CUADBLog::_UnlockLong(this);
  return (unsigned int)v2;
}
