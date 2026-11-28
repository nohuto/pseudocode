/*
 * XREFs of ?_GetResourceInformationAlloc@CNetFolder@@AEAAJPEBU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGH@Z @ 0x1803860D4
 * Callers:
 *     ?_GetNetResourceInfoAndRestOfPath@CNetFolder@@AEAAJPEAU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGHPEAUHWND__@@@Z @ 0x180385968 (-_GetNetResourceInfoAndRestOfPath@CNetFolder@@AEAAJPEAU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGHPEAUH.c)
 *     ?_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180387490 (-_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEA.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180030BF4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     WPP_SF_d @ 0x1801B8154 (WPP_SF_d.c)
 *     ?SkipServerSlashes@@YAPEBGPEBG@Z @ 0x18021071C (-SkipServerSlashes@@YAPEBGPEBG@Z.c)
 *     SHWNetGetResourceInformationAlloc @ 0x18024846C (SHWNetGetResourceInformationAlloc.c)
 */

__int64 __fastcall CNetFolder::_GetResourceInformationAlloc(
        CNetFolder *this,
        struct _NETRESOURCEW *a2,
        struct _NETRESOURCEW **a3,
        unsigned int *a4,
        unsigned __int16 **a5,
        int a6)
{
  CPublishedItemsService *v9; // rcx
  int ResourceInformationAlloc; // ebx
  int v11; // eax
  const unsigned __int16 **v12; // rcx
  const WCHAR *v13; // rax
  PWSTR v14; // rax
  _DWORD *v15; // rcx
  PWSTR v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r8

  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_4ad88e6fb77e346e2a9b40d22f18de49_Traceguids, a6);
  }
  if ( a6 )
  {
    *a5 = 0LL;
    ResourceInformationAlloc = CTLocalAllocPolicy::Alloc(v9, 64, 0x238uLL, (void **)a3);
    if ( ResourceInformationAlloc >= 0 )
    {
      *a4 = 568;
      (*a3)->lpRemoteName = (LPWSTR)&(*a3)[1];
      (*a3)->dwType = a2->dwType;
      v11 = StringCchCopyW((char *)(*a3)->lpRemoteName, 260LL, (char *)a2->lpRemoteName);
      v12 = (const unsigned __int16 **)*a3;
      ResourceInformationAlloc = v11;
      if ( v11 < 0 )
      {
        LocalFree(v12);
        *a3 = 0LL;
        *a4 = 0;
      }
      else
      {
        v13 = SkipServerSlashes(v12[3]);
        v14 = StrChrW(v13, 0x5Cu);
        v15 = *a3;
        if ( v14 )
        {
          v15[2] = 3;
          v16 = StrChrW(v14 + 1, 0x5Cu);
          if ( v16 )
            *v16 = 0;
        }
        else
        {
          v15[2] = 2;
        }
      }
    }
  }
  else
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0((__int64)v9, (__int64)&Shell32_NetFolder_SHWNetGetResourceInformationAlloc_Start, (__int64)a3);
    ResourceInformationAlloc = SHWNetGetResourceInformationAlloc(a2, a3, a4, a5);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v17, (__int64)&Shell32_NetFolder_SHWNetGetResourceInformationAlloc_Stop, v18);
  }
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xDu,
      (__int64)&WPP_4ad88e6fb77e346e2a9b40d22f18de49_Traceguids,
      ResourceInformationAlloc);
  }
  return (unsigned int)ResourceInformationAlloc;
}
