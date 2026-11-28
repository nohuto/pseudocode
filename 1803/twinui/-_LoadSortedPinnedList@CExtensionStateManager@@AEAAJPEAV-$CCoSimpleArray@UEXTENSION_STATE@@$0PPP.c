/*
 * XREFs of ?_LoadSortedPinnedList@CExtensionStateManager@@AEAAJPEAV?$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@@@PEAUIExtensionListItem@@@Z @ 0x1803C2C4C
 * Callers:
 *     ?AppendToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z @ 0x1803BEA80 (-AppendToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z.c)
 *     ?InsertToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@0PEAUEXTENSION_STATE@@@Z @ 0x1803C0520 (-InsertToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@0PEAUEXTENSION_STATE@@@.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x18001B64C (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180096C48 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ??$_InternalSetAtIndex@AEBUEXTENSION_STATE@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAX_KAEBUEXTENSION_STATE@@@Z @ 0x1803BDEAC (--$_InternalSetAtIndex@AEBUEXTENSION_STATE@@@-$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V-$CTP.c)
 *     ??$_MergeSort@VPinnedOrderCompare@CExtensionStateManager@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAXAEBVPinnedOrderCompare@CExtensionStateManager@@_K1@Z @ 0x1803BE1CC (--$_MergeSort@VPinnedOrderCompare@CExtensionStateManager@@@-$CTSimpleArray@UEXTENSION_STATE@@$0P.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAJ_K0@Z @ 0x1803C157C (-_EnsureCapacity@-$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UEXTENSION_ST.c)
 *     ?_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z @ 0x1803C1AFC (-_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z.c)
 *     ?_LoadExtensionState@CExtensionStateManager@@AEAAJPEBGPEAUEXTENSION_STATE@@@Z @ 0x1803C2B2C (-_LoadExtensionState@CExtensionStateManager@@AEAAJPEBGPEAUEXTENSION_STATE@@@Z.c)
 */

__int64 __fastcall CExtensionStateManager::_LoadSortedPinnedList(
        CExtensionStateManager *this,
        __int64 a2,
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
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rcx
  LPVOID *v20; // rsi
  _BYTE v22[4]; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cchName; // [rsp+44h] [rbp-BCh] BYREF
  HSTRING string; // [rsp+48h] [rbp-B8h] BYREF
  _OWORD v25[32]; // [rsp+50h] [rbp-B0h] BYREF
  char v26; // [rsp+258h] [rbp+158h]
  WCHAR Name[264]; // [rsp+260h] [rbp+160h] BYREF

  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll(a2);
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
        v10 = RegEnumKeyExW(v9, v8, Name, &cchName, 0LL, 0LL, 0LL, 0LL);
        ExtensionState = v10;
        if ( v10 > 0 )
          ExtensionState = (unsigned __int16)v10 | 0x80070000;
        if ( ExtensionState == -2147024637 )
          break;
        if ( ExtensionState >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          v12 = Name;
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
            ExtensionState = CExtensionStateManager::_LoadExtensionState(
                               this,
                               (char *)Name,
                               (struct EXTENSION_STATE *)v25);
            if ( ExtensionState >= 0 && (v26 & 1) != 0 )
            {
              v17 = *(_QWORD *)(a2 + 8);
              ExtensionState = 0;
              if ( v17 != *(_QWORD *)(a2 + 24)
                || (ExtensionState = CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_EnsureCapacity(
                                       a2,
                                       v17 + 1,
                                       v16),
                    ExtensionState >= 0) )
              {
                CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_InternalSetAtIndex<EXTENSION_STATE const &>(
                  (_QWORD *)a2,
                  (*(_QWORD *)(a2 + 8))++,
                  v25);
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
  {
    v18 = *(_QWORD *)(a2 + 8);
    if ( v18 > 1 )
    {
      v19 = v18 >> 1;
      v20 = (LPVOID *)(a2 + 16);
      *(_QWORD *)(a2 + 16) = 0LL;
      if ( is_mul_ok(v19, 0x210uLL)
        && (int)CTCoAllocPolicy::Realloc(
                  (IMalloc *)v19,
                  (v19 * (unsigned __int128)0x210uLL) >> 64,
                  0LL,
                  528 * v19,
                  (void **)(a2 + 16)) >= 0 )
      {
        CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_MergeSort<CExtensionStateManager::PinnedOrderCompare>(
          a2,
          (__int64)v22,
          0LL,
          *(_QWORD *)(a2 + 8));
        CoTaskMemFree(*v20);
        *v20 = 0LL;
      }
    }
  }
  return (unsigned int)ExtensionState;
}
