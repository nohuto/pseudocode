/*
 * XREFs of ?TrackCoverWindow@TabletModeController@@UEAAXPEAUHWND__@@H@Z @ 0x180093B70
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000CD18 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BD7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084288 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     memmove_0 @ 0x18009EA33 (memmove_0.c)
 */

void __fastcall TabletModeController::TrackCoverWindow(RTL_SRWLOCK *this, HWND a2, int a3)
{
  void *v6; // r8
  RTL_SRWLOCK *v7; // rbx
  unsigned __int64 v8; // rsi
  PVOID Ptr; // rdx
  _QWORD *v10; // rdx
  char *v11; // rcx
  HWND *v12; // r9
  RTL_SRWLOCK *v13; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v13, this + 12);
  v7 = this + 65;
  v8 = 0LL;
  if ( a3 )
  {
    Ptr = v7[1].Ptr;
    if ( Ptr != v7[3].Ptr
      || CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
           (__int64)v7,
           (unsigned __int64)Ptr + 1,
           v6) >= 0 )
    {
      v10 = (char *)v7->Ptr + 8 * (__int64)v7[1].Ptr++;
      if ( v10 )
        *v10 = a2;
    }
  }
  else
  {
    v11 = (char *)v7[1].Ptr;
    if ( v11 )
    {
      while ( 1 )
      {
        v12 = (HWND *)((char *)v7->Ptr + 8 * v8);
        if ( *v12 == a2 )
          break;
        if ( ++v8 >= (unsigned __int64)v11 )
          goto LABEL_6;
      }
      if ( v8 < (unsigned __int64)v11 )
      {
        if ( (char *)v8 != v11 - 1 )
        {
          memmove_0(v12, v12 + 1, 8LL * (_QWORD)&v11[-v8] - 8);
          v11 = (char *)v7[1].Ptr;
        }
        v7[1].Ptr = v11 - 1;
      }
    }
  }
LABEL_6:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v13);
}
