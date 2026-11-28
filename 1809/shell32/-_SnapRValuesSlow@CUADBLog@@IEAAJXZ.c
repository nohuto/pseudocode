/*
 * XREFs of ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x1804C5304
 * Callers:
 *     ?InternalResumeRT@CSnapRTask@@UEAAJXZ @ 0x1804C4850 (-InternalResumeRT@CSnapRTask@@UEAAJXZ.c)
 * Callees:
 *     ?_LockLong@CUADBLog@@IEAAXXZ @ 0x1800626CC (-_LockLong@CUADBLog@@IEAAXXZ.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ @ 0x180062710 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ.c)
 *     ?_UnlockLong@CUADBLog@@IEAAJXZ @ 0x180062760 (-_UnlockLong@CUADBLog@@IEAAJXZ.c)
 *     ?_EnumCountObjects@CUADBLog@@IEAAJPEAV?$CDPALocalMem@G@@@Z @ 0x180062970 (-_EnumCountObjects@CUADBLog@@IEAAJPEAV-$CDPALocalMem@G@@@Z.c)
 *     ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x180062DD0 (-_LoadSession@CUADBLog@@IEAAJXZ.c)
 *     ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z @ 0x180065974 (-Initialize@CUACount@@QEAAJPEAVIUASession@@@Z.c)
 *     ?_SaveSession@CUADBLog@@IEAAJXZ @ 0x1800BE1F4 (-_SaveSession@CUADBLog@@IEAAJXZ.c)
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x1800BE2A0 (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?Snap_r0_Value@CUACount@@QEAAXXZ @ 0x1804C567C (-Snap_r0_Value@CUACount@@QEAAXXZ.c)
 */

__int64 __fastcall CUADBLog::_SnapRValuesSlow(CUADBLog *this)
{
  int v2; // r15d
  int v3; // esi
  struct _DPA *v4; // rbx
  __int64 v5; // r12
  int v6; // eax
  char *v7; // rdi
  __int64 i; // rcx
  const struct FNNRW3 *v9; // r8
  int v10; // edi
  struct _DPA *v12; // [rsp+20h] [rbp-59h] BYREF
  _QWORD v13[3]; // [rsp+28h] [rbp-51h] BYREF
  _BYTE v14[16]; // [rsp+40h] [rbp-39h] BYREF
  char v15; // [rsp+50h] [rbp-29h] BYREF
  int v16; // [rsp+78h] [rbp-1h]
  int v17; // [rsp+90h] [rbp+17h]

  CUADBLog::_LockLong(this);
  CUADBLog::_LoadSession(this);
  v12 = 0LL;
  v2 = 0;
  v3 = CUADBLog::_EnumCountObjects((__int64)this, &v12);
  if ( v3 >= 0 )
  {
    v4 = v12;
    v5 = 0LL;
    do
    {
      if ( v4 )
        v6 = *(_DWORD *)v4;
      else
        v6 = 0;
      if ( v2 >= v6 )
        break;
      v13[0] = this;
      v13[1] = *(_QWORD *)(v5 + *((_QWORD *)v4 + 1));
      memset_0(v14, 0, 0x48uLL);
      v16 = -1;
      v7 = &v15;
      for ( i = 10LL; i; --i )
      {
        *(_DWORD *)v7 = -1082130432;
        v7 += 4;
      }
      v17 &= 0xFFFFFFF8;
      v3 = CUADBLog::s_Nrw3Info(v14, 72LL, v13);
      if ( v3 >= 0 )
      {
        v17 |= 1u;
        v3 = CUACount::Initialize((CUACount *)v14, (CUADBLog *)((char *)this + 1224));
        if ( v3 >= 0 )
        {
          CUACount::Snap_r0_Value((CUACount *)v14);
          v3 = CUACount::SaveTo((CUACount *)v14, 0, v9, (struct NRWINFO *)v13);
        }
      }
      ++v2;
      v5 += 8LL;
    }
    while ( v3 >= 0 );
    if ( v3 >= 0 )
    {
      v10 = *((_DWORD *)this + 308);
      memset_0((char *)this + 1232, 0, 0x64CuLL);
      *((_DWORD *)this + 711) |= 2u;
      *((_DWORD *)this + 308) = v10 + 1;
      CUADBLog::_SaveSession(this);
    }
  }
  CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(&v12);
  CUADBLog::_UnlockLong(this);
  if ( v12 )
    CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(&v12);
  return (unsigned int)v3;
}
