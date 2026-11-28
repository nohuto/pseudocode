/*
 * XREFs of ?TrackCoverWindow@TabletModeController@@UEAAXPEAUHWND__@@H@Z @ 0x180371D50
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023C38 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800431D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1803C1650 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

void __fastcall TabletModeController::TrackCoverWindow(RTL_SRWLOCK *this, HWND a2, int a3)
{
  RTL_SRWLOCK *v6; // rbx
  unsigned __int64 v7; // rsi
  char *Ptr; // rdx
  _QWORD *v9; // rdx
  char *v10; // rcx
  HWND *v11; // r9
  RTL_SRWLOCK *v12; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v12, this + 12);
  v6 = this + 65;
  v7 = 0LL;
  if ( a3 )
  {
    Ptr = (char *)v6[1].Ptr;
    if ( Ptr != v6[3].Ptr
      || (int)CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                v6,
                Ptr + 1) >= 0 )
    {
      v9 = (char *)v6->Ptr + 8 * (__int64)v6[1].Ptr++;
      if ( v9 )
        *v9 = a2;
    }
  }
  else
  {
    v10 = (char *)v6[1].Ptr;
    if ( v10 )
    {
      while ( 1 )
      {
        v11 = (HWND *)((char *)v6->Ptr + 8 * v7);
        if ( *v11 == a2 )
          break;
        if ( ++v7 >= (unsigned __int64)v10 )
          goto LABEL_14;
      }
      if ( v7 < (unsigned __int64)v10 )
      {
        if ( (char *)v7 != v10 - 1 )
        {
          memmove(v11, v11 + 1, 8LL * (_QWORD)&v10[-v7] - 8);
          v10 = (char *)v6[1].Ptr;
        }
        v6[1].Ptr = v10 - 1;
      }
    }
  }
LABEL_14:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v12);
}
