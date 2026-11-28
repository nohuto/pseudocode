/*
 * XREFs of ?_LoadSortedPinnedList@CExtensionStateManager@@AEAAJPEAV?$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@@@PEAUIExtensionListItem@@@Z @ 0x18021B3BC
 * Callers:
 *     ?AppendToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z @ 0x1802132F0 (-AppendToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z.c)
 *     ?InsertToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@0PEAUEXTENSION_STATE@@@Z @ 0x180217040 (-InsertToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@0PEAUEXTENSION_STATE@@@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ??1?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@@@@@QEAA@XZ @ 0x18001E420 (--1-$CCoSimpleArray@PEAVCCallback@-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSetting.c)
 *     ??$SortEx@VPinnedOrderCompare@CExtensionStateManager@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAJAEBVPinnedOrderCompare@CExtensionStateManager@@@Z @ 0x180211F84 (--$SortEx@VPinnedOrderCompare@CExtensionStateManager@@@-$CTSimpleArray@UEXTENSION_STATE@@$0PPPPP.c)
 *     ??$_InternalSetAtIndex@AEBUEXTENSION_STATE@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAX_KAEBUEXTENSION_STATE@@@Z @ 0x1802120D0 (--$_InternalSetAtIndex@AEBUEXTENSION_STATE@@@-$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V-$CTP.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAJ_K0@Z @ 0x18021950C (-_EnsureCapacity@-$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UEXTENSION_ST.c)
 *     ?_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z @ 0x180219DE8 (-_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z.c)
 *     ?_LoadExtensionState@CExtensionStateManager@@AEAAJPEBGPEAUEXTENSION_STATE@@@Z @ 0x18021B27C (-_LoadExtensionState@CExtensionStateManager@@AEAAJPEBGPEAUEXTENSION_STATE@@@Z.c)
 */

__int64 __fastcall CExtensionStateManager::_LoadSortedPinnedList(
        CExtensionStateManager *this,
        _QWORD *a2,
        struct IExtensionListItem *a3)
{
  signed int ExtensionState; // ebx
  int ExtensionIdFromExtensionItem; // eax
  DWORD v8; // esi
  HKEY v9; // rcx
  LSTATUS v10; // eax
  PCWSTR StringRawBuffer; // rax
  WCHAR *v12; // rcx
  signed __int64 v13; // rax
  int v14; // r8d
  int v15; // edx
  void *v16; // r8
  __int64 v17; // rdx
  _BYTE v19[4]; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cchName; // [rsp+44h] [rbp-BCh] BYREF
  HSTRING string; // [rsp+48h] [rbp-B8h] BYREF
  _OWORD v22[32]; // [rsp+50h] [rbp-B0h] BYREF
  char v23; // [rsp+258h] [rbp+158h]
  size_t Name[66]; // [rsp+260h] [rbp+160h] BYREF

  CCoSimpleArray<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *>>::~CCoSimpleArray<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *>>((__int64)a2);
  ExtensionState = *((_QWORD *)this + 2) == 0LL ? 0x8000FFFF : 0;
  if ( *((_QWORD *)this + 2) )
  {
    string = 0LL;
    ExtensionIdFromExtensionItem = _GetExtensionIdFromExtensionItem(a3, (struct Windows::Internal::String *)&string);
    v8 = 0;
    ExtensionState = ExtensionIdFromExtensionItem;
    if ( ExtensionIdFromExtensionItem >= 0 )
    {
      while ( 1 )
      {
        v9 = (HKEY)*((_QWORD *)this + 2);
        cchName = 260;
        v10 = RegEnumKeyExW(v9, v8, (LPWSTR)Name, &cchName, 0LL, 0LL, 0LL, 0LL);
        ExtensionState = v10;
        if ( v10 > 0 )
          ExtensionState = (unsigned __int16)v10 | 0x80070000;
        if ( ExtensionState == -2147024637 )
          break;
        if ( ExtensionState >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          v12 = (WCHAR *)Name;
          v13 = (char *)StringRawBuffer - (char *)Name;
          do
          {
            v14 = *(unsigned __int16 *)((char *)v12 + v13);
            v15 = (unsigned __int16)*v12 - v14;
            if ( v15 )
              break;
            ++v12;
          }
          while ( v14 );
          if ( v15 )
          {
            ExtensionState = CExtensionStateManager::_LoadExtensionState(this, Name, (struct EXTENSION_STATE *)v22);
            if ( ExtensionState >= 0 && (v23 & 1) != 0 )
            {
              v17 = a2[1];
              ExtensionState = 0;
              if ( v17 != a2[3]
                || (ExtensionState = CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_EnsureCapacity(
                                       a2,
                                       v17 + 1,
                                       v16),
                    ExtensionState >= 0) )
              {
                CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_InternalSetAtIndex<EXTENSION_STATE const &>(
                  a2,
                  a2[1]++,
                  v22);
              }
            }
          }
        }
        ++v8;
        if ( ExtensionState < 0 )
          goto LABEL_19;
      }
      ExtensionState = 0;
    }
LABEL_19:
    if ( string )
      WindowsDeleteString(string);
  }
  if ( ExtensionState >= 0 )
    CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::SortEx<CExtensionStateManager::PinnedOrderCompare>(
      (__int64)a2,
      (__int64)v19);
  return (unsigned int)ExtensionState;
}
