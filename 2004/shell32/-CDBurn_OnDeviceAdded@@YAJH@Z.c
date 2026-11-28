/*
 * XREFs of ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x1801C8050
 * Callers:
 *     ?Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z @ 0x1800D72A0 (-Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z.c)
 *     ?CDBurn_OnDeviceChange@@YAJHPEBG@Z @ 0x1801C82CC (-CDBurn_OnDeviceChange@@YAJHPEBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_IsIMAPISupported@CCDBurn@@CAHXZ @ 0x1800D7598 (-_IsIMAPISupported@CCDBurn@@CAHXZ.c)
 *     ?_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z @ 0x1800D760C (-_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ @ 0x1801B0F10 (--1-$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_GetDiscRecorderInfo@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAKPEAH@Z @ 0x1801D13DC (-_GetDiscRecorderInfo@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAKPEAH@Z.c)
 *     ?_GetDiscRecorderVolumeName@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAGI@Z @ 0x1801D15B4 (-_GetDiscRecorderVolumeName@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAGI@Z.c)
 *     ?_GetNextDiscRecorder@CCDBurn@@CAJPEAUIEnumVARIANT@@PEAPEAUIDiscRecorder2@@@Z @ 0x1801D1EC4 (-_GetNextDiscRecorder@CCDBurn@@CAJPEAUIEnumVARIANT@@PEAPEAUIDiscRecorder2@@@Z.c)
 *     ?_IsDefaultBurnerValid@CCDBurn@@CAHXZ @ 0x1801D356C (-_IsDefaultBurnerValid@CCDBurn@@CAHXZ.c)
 *     ?_SetCachedDriveInfo@CCDBurn@@CAJPEBGKH0@Z @ 0x1801D54A8 (-_SetCachedDriveInfo@CCDBurn@@CAJPEBGKH0@Z.c)
 *     ?_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z @ 0x1801D55F0 (-_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z.c)
 *     ?_SetDefaultBurnVolumeName@CCDBurn@@CAJPEBGH@Z @ 0x1801D5C0C (-_SetDefaultBurnVolumeName@CCDBurn@@CAJPEBGH@Z.c)
 *     WPP_SF_Dd @ 0x1801D8C28 (WPP_SF_Dd.c)
 *     WPP_SF_SDD @ 0x1801D8EB4 (WPP_SF_SDD.c)
 */

// Hidden C++ exception states: #wind=3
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
  int v17; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v18; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v19; // [rsp+40h] [rbp-C8h]
  struct IDiscRecorder2 *i; // [rsp+48h] [rbp-C0h] BYREF
  struct IEnumVARIANT *v21; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID ppv[2]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 v23[264]; // [rsp+68h] [rbp-A0h] BYREF
  char v24[528]; // [rsp+278h] [rbp+170h] BYREF

  v1 = a1;
  LODWORD(v19) = a1;
  IsIMAPISupported = CCDBurn::_IsIMAPISupported();
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      32LL,
      &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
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
      for ( i = 0LL;
            !CCDBurn::_GetNextDiscRecorder(v21, &i);
            Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&i) )
      {
        if ( CCDBurn::_GetDiscRecorderVolumeName(i, v23, v6) >= 0
          && (int)CCDBurn::_GetDiscRecorderInfo(i, &v18, &v17) >= 0 )
        {
          v8 = v17;
          v9 = v18;
          CCDBurn::_SetCachedDriveInfo(v23, v18, v17, v7);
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
              v12 = v14;
              v11 *= 2;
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
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&i);
      v1 = v19;
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v21);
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
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)ppv);
  return (unsigned int)DiscMaster;
}
