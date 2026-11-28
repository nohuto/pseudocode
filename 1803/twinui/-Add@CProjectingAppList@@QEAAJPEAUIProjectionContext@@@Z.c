/*
 * XREFs of ?Add@CProjectingAppList@@QEAAJPEAUIProjectionContext@@@Z @ 0x1802D4CE8
 * Callers:
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x1802D8F24 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 *     ?_RecoverProjectionAppList@CProjectionManager@@AEAAXXZ @ 0x1802DA69C (-_RecoverProjectionAppList@CProjectionManager@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18003A8AC (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V?$CTPolicyLocalMem@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCQuickLinkInfoPriv@@@@@@QEAAJ_K0@Z @ 0x18031D738 (-_EnsureCapacity@-$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V-$CTPolicyLocalMem@PEAVCQui.c)
 */

__int64 __fastcall CProjectingAppList::Add(RTL_SRWLOCK *this, struct IProjectionContext *a2)
{
  int v4; // edi
  char *Ptr; // rdx
  struct IProjectionContext *v6; // rdx
  char *v7; // r8
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v10; // [rsp+48h] [rbp+10h] BYREF
  char v11; // [rsp+50h] [rbp+18h] BYREF

  v10 = this + 4;
  AcquireSRWLockExclusive(this + 4);
  v9 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
  v4 = (*(__int64 (__fastcall **)(struct IProjectionContext *, __int64 *))(*(_QWORD *)a2 + 96LL))(a2, &v9);
  if ( v4 >= 0 )
  {
    (*(void (__fastcall **)(struct IProjectionContext *))(*(_QWORD *)a2 + 8LL))(a2);
    Ptr = (char *)this[1].Ptr;
    v4 = 0;
    if ( Ptr != this[3].Ptr
      || (v4 = CTSimpleArray<CQuickLinkInfoPriv *,4294967294,CTPolicyLocalMem<CQuickLinkInfoPriv *>,CSimpleArrayStandardCompareHelper<CQuickLinkInfoPriv *>,CSimpleArrayStandardMergeHelper<CQuickLinkInfoPriv *>>::_EnsureCapacity(
                 this,
                 Ptr + 1),
          v6 = a2,
          v4 >= 0) )
    {
      ++this[1].Ptr;
      v6 = a2;
      v7 = (char *)this->Ptr + 8 * ((__int64)this[1].Ptr - 1);
      if ( v7 )
      {
        *(_QWORD *)v7 = 0LL;
        if ( v7 != &v11 )
        {
          *(_QWORD *)v7 = a2;
          a2 = 0LL;
          v6 = 0LL;
        }
      }
    }
    if ( v6 )
      (*(void (__fastcall **)(struct IProjectionContext *))(*(_QWORD *)a2 + 16LL))(a2);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 264LL))(v9, 3LL);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v10);
  return (unsigned int)v4;
}
