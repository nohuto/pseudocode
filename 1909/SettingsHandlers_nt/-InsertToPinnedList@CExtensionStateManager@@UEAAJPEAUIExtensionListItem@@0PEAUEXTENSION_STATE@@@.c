/*
 * XREFs of ?InsertToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@0PEAUEXTENSION_STATE@@@Z @ 0x1801EA220
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D977 (memset_0.c)
 *     ??1?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@@@@@QEAA@XZ @ 0x18001EFEC (--1-$CCoSimpleArray@PEAVCCallback@-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSetting.c)
 *     ??$_InsertAt@AEBUEXTENSION_STATE@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAJAEBUEXTENSION_STATE@@_K@Z @ 0x1801E5644 (--$_InsertAt@AEBUEXTENSION_STATE@@@-$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 *     ?GetExtensionState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z @ 0x1801E8EE0 (-GetExtensionState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z.c)
 *     ?_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z @ 0x1801ECF08 (-_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z.c)
 *     ?_LoadSortedPinnedList@CExtensionStateManager@@AEAAJPEAV?$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@@@PEAUIExtensionListItem@@@Z @ 0x1801EE4B0 (-_LoadSortedPinnedList@CExtensionStateManager@@AEAAJPEAV-$CCoSimpleArray@UEXTENSION_STATE@@$0PPP.c)
 *     ?_SaveSortedPinnedList@CExtensionStateManager@@AEAAJPEAV?$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@@@@Z @ 0x1801EEDAC (-_SaveSortedPinnedList@CExtensionStateManager@@AEAAJPEAV-$CCoSimpleArray@UEXTENSION_STATE@@$0PPP.c)
 */

__int64 __fastcall CExtensionStateManager::InsertToPinnedList(
        CExtensionStateManager *this,
        struct IExtensionListItem *a2,
        struct IExtensionListItem *a3,
        struct EXTENSION_STATE *a4)
{
  struct EXTENSION_STATE *v4; // rdi
  int ExtensionState; // ebx
  __int64 v9; // rsi
  unsigned __int64 v10; // r14
  PCWSTR StringRawBuffer; // rax
  unsigned __int64 v12; // r9
  unsigned __int16 *v13; // rdx
  char *v14; // rax
  int v15; // r8d
  int v16; // ecx
  __int64 v17; // rcx
  _OWORD *v18; // rax
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  HSTRING string; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v28; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v29; // [rsp+30h] [rbp-D0h]
  __int64 v30; // [rsp+38h] [rbp-C8h]
  __int64 v31; // [rsp+40h] [rbp-C0h]
  _BYTE v32[520]; // [rsp+50h] [rbp-B0h] BYREF
  int v33; // [rsp+258h] [rbp+158h]
  int v34; // [rsp+25Ch] [rbp+15Ch]

  v4 = a4;
  if ( a4 )
  {
    memset_0(a4, 0, 0x20CuLL);
    *((_DWORD *)v4 + 131) = -1;
  }
  ExtensionState = CExtensionStateManager::GetExtensionState(this, a2, (struct EXTENSION_STATE *)v32);
  if ( ExtensionState >= 0 )
  {
    if ( (v33 & 2) != 0 )
    {
      return (unsigned int)-2147418113;
    }
    else
    {
      v28 = 0LL;
      v29 = 0LL;
      v30 = 0LL;
      v31 = 0LL;
      ExtensionState = CExtensionStateManager::_LoadSortedPinnedList(this);
      if ( ExtensionState >= 0 )
      {
        v33 |= 1u;
        if ( a3 )
        {
          string = 0LL;
          ExtensionState = _GetExtensionIdFromExtensionItem(a3, (struct Windows::Internal::String *)&string);
          if ( ExtensionState >= 0 )
          {
            v9 = 0LL;
            ExtensionState = -2147023728;
            if ( v29 )
            {
              v10 = 0LL;
              while ( 1 )
              {
                StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                v12 = v9 + 1;
                v13 = (unsigned __int16 *)(v10 + v28);
                v14 = (char *)&StringRawBuffer[v10 / 0xFFFFFFFFFFFFFFFEuLL] - v28;
                do
                {
                  v15 = *(unsigned __int16 *)&v14[(_QWORD)v13];
                  v16 = *v13 - v15;
                  if ( v16 )
                    break;
                  ++v13;
                }
                while ( v15 );
                if ( !v16 )
                  break;
                v10 += 528LL;
                ++v9;
                if ( v12 >= v29 )
                  goto LABEL_19;
              }
              v34 = v9 + 1;
              ExtensionState = CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_InsertAt<EXTENSION_STATE const &>(
                                 &v28,
                                 (__int64)v32,
                                 v9 + 1);
            }
          }
LABEL_19:
          if ( string )
            WindowsDeleteString(string);
        }
        else
        {
          v34 = 0;
          ExtensionState = CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_InsertAt<EXTENSION_STATE const &>(
                             &v28,
                             (__int64)v32,
                             0LL);
        }
        if ( ExtensionState >= 0 )
          ExtensionState = CExtensionStateManager::_SaveSortedPinnedList(this);
      }
      CCoSimpleArray<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *>>::~CCoSimpleArray<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *>>((__int64)&v28);
      if ( ExtensionState >= 0 && v4 )
      {
        v17 = 4LL;
        v18 = v32;
        do
        {
          v19 = v18[1];
          *(_OWORD *)v4 = *v18;
          v20 = v18[2];
          *((_OWORD *)v4 + 1) = v19;
          v21 = v18[3];
          *((_OWORD *)v4 + 2) = v20;
          v22 = v18[4];
          *((_OWORD *)v4 + 3) = v21;
          v23 = v18[5];
          *((_OWORD *)v4 + 4) = v22;
          v24 = v18[6];
          *((_OWORD *)v4 + 5) = v23;
          v25 = v18[7];
          v18 += 8;
          *((_OWORD *)v4 + 6) = v24;
          v4 = (struct EXTENSION_STATE *)((char *)v4 + 128);
          *((_OWORD *)v4 - 1) = v25;
          --v17;
        }
        while ( v17 );
        *(_OWORD *)v4 = *v18;
      }
    }
  }
  return (unsigned int)ExtensionState;
}
