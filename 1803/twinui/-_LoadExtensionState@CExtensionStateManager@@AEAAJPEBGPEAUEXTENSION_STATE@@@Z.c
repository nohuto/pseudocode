/*
 * XREFs of ?_LoadExtensionState@CExtensionStateManager@@AEAAJPEBGPEAUEXTENSION_STATE@@@Z @ 0x1803C2B2C
 * Callers:
 *     ?GetExtensionState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z @ 0x1803BFEB0 (-GetExtensionState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z.c)
 *     ?_LoadSortedPinnedList@CExtensionStateManager@@AEAAJPEAV?$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@@@PEAUIExtensionListItem@@@Z @ 0x1803C2C4C (-_LoadSortedPinnedList@CExtensionStateManager@@AEAAJPEAV-$CCoSimpleArray@UEXTENSION_STATE@@$0PPP.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180033930 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 */

__int64 __fastcall CExtensionStateManager::_LoadExtensionState(
        CExtensionStateManager *this,
        char *a2,
        struct EXTENSION_STATE *a3)
{
  signed int v6; // ebx
  DWORD pcbData; // [rsp+60h] [rbp+8h] BYREF
  HKEY hkey; // [rsp+70h] [rbp+18h] BYREF

  memset_0(a3, 0, 0x210uLL);
  *((_DWORD *)a3 + 131) = -1;
  v6 = *((_QWORD *)this + 2) == 0LL ? 0x8000FFFF : 0;
  if ( *((_QWORD *)this + 2) )
  {
    v6 = StringCchCopyW((char *)a3, 260LL, a2);
    if ( v6 >= 0 && !RegOpenKeyExW(*((HKEY *)this + 2), (LPCWSTR)a3, 0, 0x20019u, &hkey) )
    {
      pcbData = 4;
      RegGetValueW(hkey, 0LL, L"State", 0x10u, 0LL, (char *)a3 + 520, &pcbData);
      pcbData = 4;
      RegGetValueW(hkey, 0LL, L"PinnedOrder", 0x10u, 0LL, (char *)a3 + 524, &pcbData);
      RegCloseKey(hkey);
    }
  }
  return (unsigned int)v6;
}
