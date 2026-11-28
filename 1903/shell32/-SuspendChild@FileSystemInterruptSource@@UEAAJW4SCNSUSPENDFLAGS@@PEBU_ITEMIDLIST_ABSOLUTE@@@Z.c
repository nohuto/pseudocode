/*
 * XREFs of ?SuspendChild@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18008AE90
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x18000AE60 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x18001AA6C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     ?Create@CSuspendedChild@FileSystemInterruptSource@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@_NPEAPEAV12@@Z @ 0x18008B1F8 (-Create@CSuspendedChild@FileSystemInterruptSource@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@_NPEAPEAV12@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memcmp_0 @ 0x180118F83 (memcmp_0.c)
 *     memmove_0 @ 0x180118F9B (memmove_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FileSystemInterruptSource::SuspendChild(__int64 a1, char a2, unsigned __int16 *a3)
{
  int v3; // edi
  bool v6; // dl
  __int64 *v7; // r14
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // r13
  __int64 v10; // rax
  unsigned __int16 *v11; // r12
  int v12; // eax
  struct FileSystemInterruptSource::CSuspendedChild *v13; // r15
  int v14; // ebx
  __int64 v15; // rbx
  int v16; // r11d
  unsigned int v17; // r10d
  unsigned __int16 *v18; // rdx
  unsigned __int16 v19; // ax
  int v20; // r9d
  int v21; // r8d
  unsigned __int16 *v22; // rdx
  unsigned __int16 v23; // cx
  int v24; // eax
  bool v25; // al
  __int64 v26; // rdx
  int v27; // ecx
  bool v28; // zf
  int v30; // eax
  __int64 v31; // rdx
  _QWORD *v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // [rsp+38h] [rbp-60h] BYREF
  __int64 v36; // [rsp+40h] [rbp-58h]
  struct FileSystemInterruptSource::CSuspendedChild *v37; // [rsp+48h] [rbp-50h] BYREF
  __int64 v38; // [rsp+50h] [rbp-48h] BYREF

  v3 = 0;
  if ( (a2 & 4) == 0 && *(_BYTE *)(a1 + 84) )
  {
    v6 = (a2 & 2) != 0;
    v7 = (__int64 *)(a1 + 2304);
    v8 = 0LL;
    v9 = 0LL;
    v35 = 0LL;
    if ( v7[1] )
    {
      while ( 1 )
      {
        v10 = *v7;
        v37 = 0LL;
        v36 = *(_QWORD *)(v10 + 8 * v8);
        v11 = *(unsigned __int16 **)(v36 + 24);
        v12 = STORAGE_SHGetDesktopFolderWorker(&v37);
        v13 = v37;
        v14 = v12;
        if ( v12 >= 0 )
        {
          v15 = 0x10000000LL;
          if ( a3 == v11 )
          {
            v14 = 0;
          }
          else
          {
            v16 = 0;
            v17 = 0;
            v18 = a3;
            if ( a3 )
            {
              v17 = 2;
              do
              {
                v19 = *v18;
                if ( !*v18 )
                  break;
                ++v16;
                v17 += v19;
                v18 = (unsigned __int16 *)((char *)v18 + v19);
              }
              while ( v18 );
            }
            v20 = 0;
            v21 = 0;
            v22 = v11;
            if ( v11 )
            {
              v21 = 2;
              do
              {
                v23 = *v22;
                if ( !*v22 )
                  break;
                ++v20;
                v21 += v23;
                v22 = (unsigned __int16 *)((char *)v22 + v23);
              }
              while ( v22 );
            }
            if ( v16 == v20 && v17 == v21 && !memcmp_0(a3, v11, v17) )
            {
              v14 = 0;
            }
            else
            {
              if ( (**(int (__fastcall ***)(struct FileSystemInterruptSource::CSuspendedChild *, GUID *, __int64 *))v13)(
                     v13,
                     &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                     &v38) < 0 )
                v15 = 0LL;
              else
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
              v30 = (*(__int64 (__fastcall **)(struct FileSystemInterruptSource::CSuspendedChild *, __int64, unsigned __int16 *, unsigned __int16 *))(*(_QWORD *)v13 + 56LL))(
                      v13,
                      v15,
                      a3,
                      v11);
              v13 = v37;
              v14 = v30;
            }
          }
        }
        if ( v13 )
        {
          v37 = 0LL;
          (*(void (__fastcall **)(struct FileSystemInterruptSource::CSuspendedChild *))(*(_QWORD *)v13 + 16LL))(v13);
        }
        v6 = (a2 & 2) != 0;
        if ( !v14 && ((a2 & 2) != 0) == (*(_BYTE *)(v36 + 32) != 0) )
          break;
        v8 = v35 + 1;
        v35 = v8;
        if ( v8 >= v7[1] )
          goto LABEL_35;
      }
      v9 = v35;
      v24 = 0;
    }
    else
    {
LABEL_35:
      v24 = -2147319765;
    }
    v25 = v24 >= 0;
    if ( (a2 & 1) != 0 )
    {
      if ( v25 )
      {
        ++*(_DWORD *)(*(_QWORD *)(*v7 + 8 * v9) + 16LL);
      }
      else
      {
        v3 = FileSystemInterruptSource::CSuspendedChild::Create((const struct _ITEMIDLIST_ABSOLUTE *)a3, v6, &v37);
        if ( v3 >= 0 )
        {
          ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v35, (__int64)v37);
          v31 = v7[1];
          v3 = 0;
          if ( v31 != v7[3]
            || (v3 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                       (__int64)v7,
                       v31 + 1),
                v3 >= 0) )
          {
            v32 = (_QWORD *)(*v7 + 8 * v7[1]++);
            if ( v32 )
            {
              v33 = v35;
              *v32 = v35;
              if ( v33 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 8LL))(v33);
            }
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v35);
          (*(void (__fastcall **)(struct FileSystemInterruptSource::CSuspendedChild *))(*(_QWORD *)v37 + 16LL))(v37);
        }
      }
    }
    else if ( v25 )
    {
      v26 = *(_QWORD *)(*v7 + 8 * v9);
      v27 = *(_DWORD *)(v26 + 16);
      v28 = v27 == 0;
      if ( v27 > 0 )
      {
        *(_DWORD *)(v26 + 16) = v27 - 1;
        v28 = v27 == 1;
      }
      if ( v28 )
      {
        if ( v9 >= v7[1] )
        {
          return (unsigned int)-2147316575;
        }
        else
        {
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((void *)(*v7 + 8 * v9));
          v34 = v7[1];
          if ( v9 != v34 - 1 )
          {
            memmove_0((void *)(*v7 + 8 * v9), (const void *)(*v7 + 8 * v9 + 8), 8 * (v34 - v9) - 8);
            v34 = v7[1];
          }
          v7[1] = v34 - 1;
        }
      }
    }
    else
    {
      return (unsigned int)-2147418113;
    }
  }
  return (unsigned int)v3;
}
