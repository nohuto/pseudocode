/*
 * XREFs of ?_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z @ 0x18001D610
 * Callers:
 *     ?GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18001D580 (-GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     SHGetAssocKeys @ 0x180018CF0 (SHGetAssocKeys.c)
 *     DSA_Create @ 0x18002E700 (DSA_Create.c)
 *     DSA_Destroy @ 0x18002E780 (DSA_Destroy.c)
 *     SHRestricted @ 0x180042480 (SHRestricted.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A9490 (DSA_InsertItem.c)
 *     DCA_IsItemPresent @ 0x1800BDFA8 (DCA_IsItemPresent.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExplorerCommandStateOverIContextMenu::_IsHandlerAvailable(
        CExplorerCommandStateOverIContextMenu *this,
        struct IShellItemArray *a2,
        bool *a3)
{
  struct IShellItemArrayVtbl *lpVtbl; // rax
  int v6; // r14d
  DWORD *v7; // rsi
  DWORD v8; // eax
  HKEY *v9; // r15
  __int64 v10; // r12
  DWORD v11; // r13d
  DWORD v12; // r14d
  __int64 v13; // rax
  int v14; // r13d
  int v15; // r12d
  int v16; // r15d
  _QWORD *ItemPtr; // rax
  __int64 v18; // rcx
  DWORD pcbData; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v20; // [rsp+34h] [rbp-CCh]
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  RESTRICTIONS pvData; // [rsp+40h] [rbp-C0h] BYREF
  int v23; // [rsp+44h] [rbp-BCh]
  HKEY hkey; // [rsp+48h] [rbp-B8h] BYREF
  HKEY *v25; // [rsp+50h] [rbp-B0h]
  __int64 v26; // [rsp+58h] [rbp-A8h]
  IQueryAssociations *pqa; // [rsp+60h] [rbp-A0h] BYREF
  __int64 pitem; // [rsp+68h] [rbp-98h] BYREF
  __int64 v29; // [rsp+70h] [rbp-90h]
  GUID v30; // [rsp+78h] [rbp-88h]
  HKEY rgKeys[64]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR Name[64]; // [rsp+290h] [rbp+190h] BYREF

  if ( a2 )
  {
    lpVtbl = a2->lpVtbl;
    pqa = 0LL;
    v6 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, const GUID *, GUID *, IQueryAssociations **))lpVtbl->BindToHandler)(
           a2,
           0LL,
           &BHID_AssociationArray,
           &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
           &pqa);
    if ( v6 >= 0 )
    {
      v7 = (DWORD *)g_pfn_DSA_Create(16, 4);
      if ( v7 )
      {
        v6 = 0;
        v23 = 0;
        v8 = SHGetAssocKeys(pqa, rgKeys, 0x40u);
        if ( v8 )
        {
          v9 = rgKeys;
          v10 = v8;
          v25 = rgKeys;
          v26 = v8;
          do
          {
            if ( !RegOpenKeyExW(*v9, L"shellex\\ContextMenuHandlers", 0, 0x20019u, &hKey) )
            {
              v11 = 0;
              pcbData = *v7;
              v30 = GUID_NULL;
              v20 = 0;
              if ( !RegEnumKeyW(hKey, 0, Name, 0x40u) )
              {
                v12 = pcbData;
                do
                {
                  if ( !RegOpenKeyExW(hKey, Name, 0, 0x20019u, &hkey) )
                  {
                    pcbData = 4;
                    if ( SHGetValueW(hkey, 0LL, L"SuppressionPolicy", 0LL, &pvData, &pcbData) || !SHRestricted(pvData) )
                    {
                      if ( (unsigned int)GUIDFromStringW(Name, &pitem)
                        || (pcbData = 128, !RegQueryValueW(hkey, 0LL, Name, (PLONG)&pcbData))
                        && (unsigned int)GUIDFromStringW(Name, &pitem) )
                      {
                        v13 = pitem - *(_QWORD *)&v30.Data1;
                        if ( pitem == *(_QWORD *)&v30.Data1 )
                          v13 = v29 - *(_QWORD *)v30.Data4;
                        v14 = *v7;
                        v15 = 0x7FFFFFFF;
                        if ( !v13 )
                          v15 = v12;
                        v16 = 0;
                        if ( v14 <= 0 )
                        {
LABEL_25:
                          DSA_InsertItem((HDSA)v7, v15, &pitem);
                        }
                        else
                        {
                          while ( 1 )
                          {
                            ItemPtr = g_pfn_DSA_GetItemPtr((HDSA)v7, v16);
                            v18 = pitem - *ItemPtr;
                            if ( pitem == *ItemPtr )
                              v18 = v29 - ItemPtr[1];
                            if ( !v18 )
                              break;
                            if ( ++v16 >= v14 )
                              goto LABEL_25;
                          }
                        }
                        v11 = v20;
                      }
                    }
                    RegCloseKey(hkey);
                  }
                  v20 = ++v11;
                }
                while ( !RegEnumKeyW(hKey, v11, Name, 0x40u) );
                v9 = v25;
                v10 = v26;
              }
              RegCloseKey(hKey);
            }
            RegCloseKey(*v9++);
            --v10;
            v25 = v9;
            v26 = v10;
          }
          while ( v10 );
          v6 = v23;
        }
        *a3 = (unsigned int)DCA_IsItemPresent((HDSA)v7) != 0;
        DSA_Destroy((HDSA)v7);
      }
      else
      {
        v6 = -2147024882;
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&pqa);
    return (unsigned int)v6;
  }
  else
  {
    *a3 = 0;
    return 0LL;
  }
}
