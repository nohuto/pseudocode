/*
 * XREFs of ?CommitIfNotBatched@CSwitchThumbnailDeviceManager@@UEAAX_N@Z @ 0x1801CA1D0
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180092798 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSwitchThumbnailDeviceManager::CommitIfNotBatched(CSwitchThumbnailDeviceManager *this, char a2)
{
  __int64 v2; // rbx
  __int64 v5; // rcx
  char *v6; // r14
  HTHUMBNAIL *v7; // rdi
  __int64 v8; // rsi

  v2 = 0LL;
  if ( !*((_DWORD *)this + 35) )
  {
    v5 = *((_QWORD *)this + 2);
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5);
      if ( a2 )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 32LL))(*((_QWORD *)this + 2));
      v6 = (char *)this + 104;
      *(GUID *)((char *)this + 152) = GUID_NULL;
      v7 = (HTHUMBNAIL *)*((_QWORD *)this + 13);
      v8 = *((_QWORD *)v6 + 1) & 0x1FFFFFFFFFFFFFFFLL;
      if ( v7 > &v7[*((_QWORD *)v6 + 1)] )
        v8 = 0LL;
      if ( v8 )
      {
        do
        {
          DwmUnregisterThumbnail(*v7);
          ++v2;
          ++v7;
        }
        while ( v2 != v8 );
      }
      CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)v6);
    }
  }
}
