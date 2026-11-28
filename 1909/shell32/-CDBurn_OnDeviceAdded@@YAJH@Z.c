/*
 * XREFs of ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x1801A9890
 * Callers:
 *     ?Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z @ 0x180044890 (-Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z.c)
 *     ?CDBurn_OnDeviceChange@@YAJHPEBG@Z @ 0x1801A9AE4 (-CDBurn_OnDeviceChange@@YAJHPEBG@Z.c)
 * Callees:
 *     ?_IsIMAPISupported@CCDBurn@@CAHXZ @ 0x180044D44 (-_IsIMAPISupported@CCDBurn@@CAHXZ.c)
 *     ?_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z @ 0x180044DB8 (-_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x1800D1F48 (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_GetDiscRecorderInfo@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAKPEAH@Z @ 0x1801B28A8 (-_GetDiscRecorderInfo@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAKPEAH@Z.c)
 *     ?_GetDiscRecorderVolumeName@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAGI@Z @ 0x1801B2A58 (-_GetDiscRecorderVolumeName@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAGI@Z.c)
 *     ?_GetNextDiscRecorder@CCDBurn@@CAJPEAUIEnumVARIANT@@PEAPEAUIDiscRecorder2@@@Z @ 0x1801B335C (-_GetNextDiscRecorder@CCDBurn@@CAJPEAUIEnumVARIANT@@PEAPEAUIDiscRecorder2@@@Z.c)
 *     ?_IsDefaultBurnerValid@CCDBurn@@CAHXZ @ 0x1801B49CC (-_IsDefaultBurnerValid@CCDBurn@@CAHXZ.c)
 *     ?_SetCachedDriveInfo@CCDBurn@@CAJPEBGKH0@Z @ 0x1801B68B8 (-_SetCachedDriveInfo@CCDBurn@@CAJPEBGKH0@Z.c)
 *     ?_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z @ 0x1801B6A00 (-_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z.c)
 *     ?_SetDefaultBurnVolumeName@CCDBurn@@CAJPEBGH@Z @ 0x1801B7014 (-_SetDefaultBurnVolumeName@CCDBurn@@CAJPEBGH@Z.c)
 *     WPP_SF_Dd @ 0x1801B9F70 (WPP_SF_Dd.c)
 *     WPP_SF_SDD @ 0x1801BA1FC (WPP_SF_SDD.c)
 */

__int64 __fastcall CDBurn_OnDeviceAdded(unsigned int a1)
{
  unsigned int v1; // r15d
  int IsIMAPISupported; // ebx
  unsigned int v4; // esi
  int DiscMaster; // edi
  unsigned int v6; // r8d
  const unsigned __int16 *v7; // r9
  int v8; // ebx
  unsigned int v9; // r14d
  int v10; // r8d
  int v11; // ecx
  unsigned int v12; // ebx
  __int64 v13; // rdx
  unsigned int v14; // eax
  int v15; // edx
  unsigned __int16 *v16; // rcx
  struct IDiscRecorder2 *i; // [rsp+38h] [rbp-D0h] BYREF
  int v18; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int v19; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v20; // [rsp+48h] [rbp-C0h]
  struct IEnumVARIANT *v21; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID ppv[2]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 v23[264]; // [rsp+68h] [rbp-A0h] BYREF
  char v24[528]; // [rsp+278h] [rbp+170h] BYREF

  v1 = a1;
  LODWORD(v20) = a1;
  IsIMAPISupported = CCDBurn::_IsIMAPISupported();
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      32LL,
      &WPP_794a93bbbf00357a139414c74ec85262_Traceguids,
      v1,
      IsIMAPISupported);
  }
  if ( !IsIMAPISupported )
    return 0LL;
  v4 = 0;
  ppv[0] = 0LL;
  DiscMaster = CCDBurn::_CreateDiscMaster(ppv);
  if ( DiscMaster >= 0 )
  {
    v21 = 0LL;
    DiscMaster = (*(__int64 (__fastcall **)(LPVOID, struct IEnumVARIANT **))(*(_QWORD *)ppv[0] + 56LL))(ppv[0], &v21);
    if ( DiscMaster >= 0 )
    {
      ((void (__fastcall *)(struct IEnumVARIANT *))v21->lpVtbl[1].Release)(v21);
      for ( i = 0LL; !CCDBurn::_GetNextDiscRecorder(v21, &i); ATL::CComPtr<ITipAutoCompleteClient>::Release(&i) )
      {
        if ( CCDBurn::_GetDiscRecorderVolumeName(i, v23, v6) >= 0
          && (int)CCDBurn::_GetDiscRecorderInfo(i, &v19, &v18) >= 0 )
        {
          v8 = v18;
          v9 = v19;
          CCDBurn::_SetCachedDriveInfo(v23, v19, v18, v7);
          CCDBurn::_SetCachedStagingInfo(v23, 1);
          if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          {
            WPP_SF_SDD(*((_QWORD *)WPP_GLOBAL_Control + 2), 33, v10, (unsigned int)v23, v9, v8);
          }
          if ( v8 )
          {
            v11 = 1;
            v12 = 0;
            v13 = 4LL;
            do
            {
              v14 = v12 + v11;
              if ( (v11 & v9) == 0 )
                v14 = v12;
              v11 *= 2;
              v12 = v14;
              --v13;
            }
            while ( v13 );
            if ( v14 > v4 )
            {
              DiscMaster = StringCchCopyW(v24, 260LL, (char *)v23);
              v4 = v12;
            }
          }
        }
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&i);
      v1 = v20;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v21);
  }
  if ( v1 || !(unsigned int)CCDBurn::_IsDefaultBurnerValid() )
  {
    if ( v4 )
    {
      v15 = 0;
      v16 = (unsigned __int16 *)v24;
    }
    else
    {
      v15 = 1;
      v16 = (unsigned __int16 *)&pszStart;
    }
    CCDBurn::_SetDefaultBurnVolumeName(v16, v15);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)ppv);
  return (unsigned int)DiscMaster;
}
