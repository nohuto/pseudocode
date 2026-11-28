/*
 * XREFs of ?SuspendChild@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800AA400
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x18002313C (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Create@CSuspendedChild@FileSystemInterruptSource@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@_NPEAPEAV12@@Z @ 0x1800AA710 (-Create@CSuspendedChild@FileSystemInterruptSource@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@_NPEAPEAV12@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801228EA (memcmp_0.c)
 *     memmove_0 @ 0x180122902 (memmove_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18019D628 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 */

__int64 __fastcall FileSystemInterruptSource::SuspendChild(__int64 a1, __int64 a2, _WORD *a3)
{
  int v4; // edi
  __int64 *v5; // rbx
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // r12
  __int64 v8; // rax
  int v9; // eax
  struct FileSystemInterruptSource::CSuspendedChild *v10; // r15
  int v11; // r14d
  _WORD *v12; // rcx
  int v13; // r10d
  unsigned int v14; // edx
  _WORD *v15; // r8
  int v16; // r9d
  int v17; // ecx
  int v18; // eax
  bool v19; // al
  __int64 v21; // rcx
  int v22; // eax
  bool v23; // zf
  int v24; // eax
  __int64 v25; // rdx
  int v26; // eax
  __int64 v27; // rdx
  _QWORD *v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // [rsp+38h] [rbp-38h] BYREF
  int v31; // [rsp+40h] [rbp-30h]
  int v32; // [rsp+44h] [rbp-2Ch]
  void *Buf2; // [rsp+48h] [rbp-28h]
  __int64 v34; // [rsp+50h] [rbp-20h]
  struct FileSystemInterruptSource::CSuspendedChild *v35; // [rsp+58h] [rbp-18h] BYREF
  __int64 v36; // [rsp+60h] [rbp-10h] BYREF

  v32 = a2;
  v4 = 0;
  if ( (a2 & 4) == 0 && *(_BYTE *)(a1 + 60) )
  {
    v5 = (__int64 *)(a1 + 2248);
    v31 = a2 & 2;
    v6 = 0LL;
    v7 = 0LL;
    if ( *(_QWORD *)(a1 + 2256) )
    {
      while ( 1 )
      {
        v8 = *v5;
        v35 = 0LL;
        v34 = *(_QWORD *)(v8 + 8 * v7);
        Buf2 = *(void **)(v34 + 24);
        v9 = STORAGE_SHGetDesktopFolderWorker(&v35, a2);
        v10 = v35;
        v11 = v9;
        if ( v9 >= 0 )
        {
          v30 = 0x10000000LL;
          if ( a3 == Buf2 )
            goto LABEL_17;
          v12 = a3;
          v13 = 0;
          v14 = 0;
          if ( a3 )
          {
            v14 = 2;
            do
            {
              if ( !*v12 )
                break;
              ++v13;
              v14 += (unsigned __int16)*v12;
              v12 = (_WORD *)((char *)v12 + (unsigned __int16)*v12);
            }
            while ( v12 );
          }
          v15 = Buf2;
          v16 = 0;
          v17 = 0;
          if ( Buf2 )
          {
            v17 = 2;
            do
            {
              if ( !*v15 )
                break;
              ++v16;
              v17 += (unsigned __int16)*v15;
              v15 = (_WORD *)((char *)v15 + (unsigned __int16)*v15);
            }
            while ( v15 );
          }
          if ( v13 == v16 && v14 == v17 && !memcmp_0(a3, Buf2, v14) )
          {
LABEL_17:
            v11 = 0;
          }
          else
          {
            if ( (**(int (__fastcall ***)(struct FileSystemInterruptSource::CSuspendedChild *, GUID *, __int64 *))v10)(
                   v10,
                   &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                   &v36) < 0 )
              v30 = 0LL;
            else
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
            v26 = (*(__int64 (__fastcall **)(struct FileSystemInterruptSource::CSuspendedChild *, __int64, _WORD *, void *))(*(_QWORD *)v10 + 56LL))(
                    v10,
                    v30,
                    a3,
                    Buf2);
            v10 = v35;
            v11 = v26;
          }
        }
        if ( v10 )
        {
          v35 = 0LL;
          (*(void (__fastcall **)(struct FileSystemInterruptSource::CSuspendedChild *))(*(_QWORD *)v10 + 16LL))(v10);
        }
        if ( !v11 && (v31 != 0) == (*(_BYTE *)(v34 + 32) != 0) )
          break;
        if ( ++v7 >= v5[1] )
          goto LABEL_39;
      }
      v6 = v7;
      v18 = 0;
    }
    else
    {
LABEL_39:
      v18 = -2147319765;
    }
    v19 = v18 >= 0;
    if ( (v32 & 1) != 0 )
    {
      if ( v19 )
      {
        ++*(_DWORD *)(*(_QWORD *)(*v5 + 8 * v6) + 16LL);
      }
      else
      {
        v4 = FileSystemInterruptSource::CSuspendedChild::Create((const struct _ITEMIDLIST_ABSOLUTE *)a3, v31 != 0, &v35);
        if ( v4 >= 0 )
        {
          ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v30, (__int64)v35);
          v27 = v5[1];
          v4 = 0;
          if ( v27 != v5[3]
            || (v4 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                       v5,
                       v27 + 1),
                v4 >= 0) )
          {
            v28 = (_QWORD *)(*v5 + 8 * v5[1]++);
            if ( v28 )
            {
              v29 = v30;
              *v28 = v30;
              if ( v29 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 8LL))(v29);
            }
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v30);
          (*(void (__fastcall **)(struct FileSystemInterruptSource::CSuspendedChild *))(*(_QWORD *)v35 + 16LL))(v35);
        }
      }
    }
    else if ( v19 )
    {
      v21 = *(_QWORD *)(*v5 + 8 * v6);
      v22 = *(_DWORD *)(v21 + 16);
      v23 = v22 == 0;
      if ( v22 > 0 )
      {
        v24 = v22 - 1;
        *(_DWORD *)(v21 + 16) = v24;
        v23 = v24 == 0;
      }
      if ( v23 )
      {
        if ( v6 >= v5[1] )
        {
          return (unsigned int)-2147316575;
        }
        else
        {
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)(*v5 + 8 * v6));
          v25 = v5[1];
          if ( v6 != v25 - 1 )
          {
            memmove_0((void *)(*v5 + 8 * v6), (const void *)(*v5 + 8 * v6 + 8), 8 * (v25 - v6) - 8);
            v25 = v5[1];
          }
          v5[1] = v25 - 1;
        }
      }
    }
    else
    {
      return (unsigned int)-2147418113;
    }
  }
  return (unsigned int)v4;
}
