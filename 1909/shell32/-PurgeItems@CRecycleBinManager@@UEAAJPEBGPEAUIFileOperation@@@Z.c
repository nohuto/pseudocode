/*
 * XREFs of ?PurgeItems@CRecycleBinManager@@UEAAJPEBGPEAUIFileOperation@@@Z @ 0x18036F700
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x18004D490 (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x180080200 (-_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180105EE8 (__report_rangecheckfailure.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?AddFinishOperation@CRecycleBinFinishOperation@@SAJPEAUIFileOperation@@PEAUIRecycleBinManager@@@Z @ 0x18036EE3C (-AddFinishOperation@CRecycleBinFinishOperation@@SAJPEAUIFileOperation@@PEAUIRecycleBinManager@@@.c)
 */

__int64 __fastcall CRecycleBinManager::PurgeItems(CRecycleBinManager *this, char *a2, struct IFileOperation *a3)
{
  char *v4; // rsi
  int v6; // edi
  __int64 v7; // rbp
  unsigned __int64 v8; // rax
  struct IRecycleBin *v9; // rbx
  struct IRecycleBin *v11; // [rsp+20h] [rbp-268h] BYREF
  unsigned __int16 v12[264]; // [rsp+30h] [rbp-258h] BYREF

  v4 = a2;
  v6 = -2147024809;
  if ( a2 )
  {
    v6 = CRecycleBinManager::_InitializeAllBins(this);
    if ( v6 >= 0 )
    {
      v6 = 1;
      do
      {
        if ( !*(_WORD *)v4 )
          break;
        v7 = -1LL;
        do
          ++v7;
        while ( *(_WORD *)&v4[2 * v7] );
        v6 = StringCchCopyW((char *)v12, 260LL, v4);
        if ( v6 >= 0 )
        {
          v6 = CRecycleBinManager::_DiscoverRecycleBin((LPCWSTR *)this, v12, &v11);
          if ( v6 >= 0 )
          {
            v8 = 2 * v7 + 2;
            if ( v8 >= 0x20A )
              _report_rangecheckfailure();
            v9 = v11;
            *(unsigned __int16 *)((char *)v12 + v8) = 0;
            v6 = (*(__int64 (__fastcall **)(struct IRecycleBin *, unsigned __int16 *, struct IFileOperation *))(*(_QWORD *)v9 + 72LL))(
                   v9,
                   v12,
                   a3);
            (*(void (__fastcall **)(struct IRecycleBin *))(*(_QWORD *)v9 + 16LL))(v9);
          }
        }
        v4 += 2 * v7 + 2;
      }
      while ( v6 >= 0 );
      CRecycleBinFinishOperation::AddFinishOperation(a3, this);
    }
  }
  return (unsigned int)v6;
}
