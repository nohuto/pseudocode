/*
 * XREFs of ?QueueNotification@CNotificationDispatcherBase@@UEAAJPEAUIDispatchNotification@@@Z @ 0x1804F4B60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180019E90 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18019D628 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 */

__int64 __fastcall CNotificationDispatcherBase::QueueNotification(
        CNotificationDispatcherBase *this,
        struct IDispatchNotification *a2)
{
  RTL_SRWLOCK *v2; // rbp
  int v5; // esi
  __int64 v6; // rdx
  struct IDispatchNotification *v7; // rdx
  __int64 *v8; // r8
  struct IDispatchNotification *v10; // [rsp+40h] [rbp+8h] BYREF

  v2 = (RTL_SRWLOCK *)((char *)this + 24);
  AcquireSRWLockExclusive((PSRWLOCK)this + 3);
  v5 = 0;
  if ( *((_BYTE *)this + 32) && *((_QWORD *)this + 2) )
  {
    v10 = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v10);
    v6 = *((_QWORD *)this + 6);
    if ( v6 != *((_QWORD *)this + 8)
      || (v5 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                 (__int64)this + 40,
                 v6 + 1),
          v7 = a2,
          v5 >= 0) )
    {
      ++*((_QWORD *)this + 6);
      v7 = a2;
      v8 = (__int64 *)(*((_QWORD *)this + 5) + 8 * (*((_QWORD *)this + 6) - 1LL));
      if ( v8 )
      {
        *v8 = 0LL;
        if ( v8 != (__int64 *)&v10 )
        {
          *v8 = (__int64)a2;
          a2 = 0LL;
          v7 = 0LL;
        }
      }
    }
    if ( v7 )
      (*(void (__fastcall **)(struct IDispatchNotification *))(*(_QWORD *)a2 + 16LL))(a2);
    if ( v5 >= 0 )
      PostMessageW(*((HWND *)this + 2), 0x400u, 0LL, 0LL);
  }
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return (unsigned int)v5;
}
