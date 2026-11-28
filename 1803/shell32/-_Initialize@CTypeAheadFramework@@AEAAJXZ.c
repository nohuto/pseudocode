/*
 * XREFs of ?_Initialize@CTypeAheadFramework@@AEAAJXZ @ 0x180466294
 * Callers:
 *     ?Initialize@CTypeAheadFramework@@UEAAJPEBG0I@Z @ 0x1804659B0 (-Initialize@CTypeAheadFramework@@UEAAJPEBG0I@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800560FC (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18027C590 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 */

__int64 __fastcall CTypeAheadFramework::_Initialize(CTypeAheadFramework *this, const struct _GUID *a2)
{
  const struct _GUID *v3; // rdx
  __int64 v4; // rcx
  int Instance; // ebx
  __int64 v6; // rax

  Instance = CEnumerableObjectCollection::CreateInstance((__int64)this, a2, (void **)this + 38);
  if ( Instance >= 0 )
  {
    Instance = CEnumerableObjectCollection::CreateInstance(v4, v3, (void **)this + 39);
    if ( Instance >= 0 )
    {
      Instance = IUnknown_QueryService(
                   *((IUnknown **)this + 4),
                   &IID_IShellTaskScheduler,
                   &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
                   (void **)this + 6);
      if ( Instance < 0 )
      {
        if ( *((_BYTE *)this + 56) )
        {
          Instance = CoCreateInstance(
                       &CLSID_ShellTaskScheduler,
                       0LL,
                       1u,
                       &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
                       (LPVOID *)this + 6);
          if ( Instance < 0 )
            return (unsigned int)Instance;
          Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 6) + 48LL))(
                       *((_QWORD *)this + 6),
                       1LL,
                       4294967294LL);
        }
        if ( Instance < 0 )
          return (unsigned int)Instance;
      }
      Instance = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                   (__int64)this + 336,
                   0x19uLL);
      if ( Instance >= 0 )
      {
        Instance = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                     (__int64)this + 384,
                     0x19uLL);
        if ( Instance >= 0 )
        {
          Instance = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                       (__int64)this + 432,
                       0x19uLL);
          if ( Instance >= 0 )
          {
            if ( !*((_QWORD *)this + 37) )
            {
              v6 = SHCreateWorkerWindowW(CTypeAheadFramework::s_WndProc, 0LL, 0LL, 0LL, 0LL, this);
              *((_QWORD *)this + 37) = v6;
              if ( !v6 )
                Instance = ResultFromKnownLastError();
            }
            if ( Instance >= 0 )
              *((_BYTE *)this + 44) = 1;
          }
        }
      }
    }
  }
  return (unsigned int)Instance;
}
