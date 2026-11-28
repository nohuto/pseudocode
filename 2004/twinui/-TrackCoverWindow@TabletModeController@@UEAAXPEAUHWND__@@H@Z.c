/*
 * XREFs of ?TrackCoverWindow@TabletModeController@@UEAAXPEAUHWND__@@H@Z @ 0x18009CE70
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x180014E0C (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180087988 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     memmove_0 @ 0x1800B855B (memmove_0.c)
 */

void __fastcall TabletModeController::TrackCoverWindow(RTL_SRWLOCK *this, HWND a2, int a3)
{
  RTL_SRWLOCK *v3; // rbx
  void *v7; // r8
  RTL_SRWLOCK *v8; // rdi
  unsigned __int64 v9; // rbx
  PVOID Ptr; // rdx
  _QWORD *v11; // rdx
  char *v12; // rcx
  HWND *v13; // r9
  RTL_SRWLOCK *v14; // [rsp+30h] [rbp+8h] BYREF

  v3 = this + 12;
  AcquireSRWLockExclusive(this + 12);
  v14 = v3;
  v8 = this + 66;
  v9 = 0LL;
  if ( a3 )
  {
    Ptr = v8[1].Ptr;
    if ( Ptr != v8[3].Ptr
      || CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
           (__int64)v8,
           (unsigned __int64)Ptr + 1,
           v7) >= 0 )
    {
      v11 = (char *)v8->Ptr + 8 * (__int64)v8[1].Ptr++;
      if ( v11 )
        *v11 = a2;
    }
  }
  else
  {
    v12 = (char *)v8[1].Ptr;
    if ( v12 )
    {
      while ( 1 )
      {
        v13 = (HWND *)((char *)v8->Ptr + 8 * v9);
        if ( *v13 == a2 )
          break;
        if ( ++v9 >= (unsigned __int64)v12 )
          goto LABEL_6;
      }
      if ( v9 < (unsigned __int64)v12 )
      {
        if ( (char *)v9 != v12 - 1 )
        {
          memmove_0(v13, v13 + 1, 8LL * (_QWORD)&v12[-v9] - 8);
          v12 = (char *)v8[1].Ptr;
        }
        v8[1].Ptr = v12 - 1;
      }
    }
  }
LABEL_6:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v14);
}
