/*
 * XREFs of ?_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z @ 0x180015AF0
 * Callers:
 *     ?GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180015A70 (-GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     SHGetAssocKeys @ 0x180004980 (SHGetAssocKeys.c)
 *     DSA_GetItemPtr @ 0x1800302B0 (DSA_GetItemPtr.c)
 *     DSA_Destroy @ 0x180031490 (DSA_Destroy.c)
 *     DSA_Create @ 0x180031520 (DSA_Create.c)
 *     DSA_InsertItem @ 0x180031BB0 (DSA_InsertItem.c)
 *     DCA_IsItemPresent @ 0x180046FE0 (DCA_IsItemPresent.c)
 *     SHRestricted @ 0x1800A29A0 (SHRestricted.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExplorerCommandStateOverIContextMenu::_IsHandlerAvailable(
        CExplorerCommandStateOverIContextMenu *this,
        struct IShellItemArray *a2,
        bool *a3)
{
  int v3; // edi
  bool *v4; // r13
  struct IShellItemArrayVtbl *lpVtbl; // rax
  HDSA v7; // rbx
  DWORD v8; // eax
  __int64 v9; // rsi
  HKEY *v10; // r15
  int v11; // r13d
  DWORD v12; // r14d
  __int64 v13; // rax
  int v14; // r12d
  int v15; // r14d
  int v16; // esi
  _QWORD *ItemPtr; // rax
  __int64 v18; // rcx
  DWORD v19; // [rsp+30h] [rbp-D0h]
  DWORD pcbData; // [rsp+34h] [rbp-CCh] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  RESTRICTIONS pvData; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v24; // [rsp+50h] [rbp-B0h]
  bool *v25; // [rsp+58h] [rbp-A8h]
  CExplorerCommandStateOverIContextMenu *v26; // [rsp+60h] [rbp-A0h]
  IQueryAssociations *pqa; // [rsp+68h] [rbp-98h] BYREF
  __int64 pitem; // [rsp+70h] [rbp-90h] BYREF
  __int64 v29; // [rsp+78h] [rbp-88h]
  GUID v30; // [rsp+80h] [rbp-80h]
  HKEY rgKeys[64]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR Name[64]; // [rsp+290h] [rbp+190h] BYREF

  v3 = 0;
  v25 = a3;
  v26 = this;
  v4 = a3;
  if ( a2 )
  {
    lpVtbl = a2->lpVtbl;
    pqa = 0LL;
    v3 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, const GUID *, GUID *, IQueryAssociations **))lpVtbl->BindToHandler)(
           a2,
           0LL,
           &BHID_AssociationArray,
           &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
           &pqa);
    if ( v3 >= 0 )
    {
      v7 = g_pfn_DSA_Create(16, 4);
      if ( v7 )
      {
        v3 = 0;
        v8 = SHGetAssocKeys(pqa, rgKeys, 0x40u);
        if ( v8 )
        {
          v9 = v8;
          v10 = rgKeys;
          v24 = v8;
          do
          {
            if ( !RegOpenKeyExW(*v10, L"shellex\\ContextMenuHandlers", 0, 0x20019u, &hKey) )
            {
              v11 = *(_DWORD *)v7;
              v12 = 0;
              v30 = GUID_NULL;
              v19 = 0;
              if ( !RegEnumKeyW(hKey, 0, Name, 0x40u) )
              {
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
                        v14 = *(_DWORD *)v7;
                        v15 = 0x7FFFFFFF;
                        if ( !v13 )
                          v15 = v11;
                        v16 = 0;
                        if ( v14 <= 0 )
                        {
LABEL_25:
                          DSA_InsertItem(v7, v15, &pitem);
                        }
                        else
                        {
                          while ( 1 )
                          {
                            ItemPtr = g_pfn_DSA_GetItemPtr(v7, v16);
                            v18 = pitem - *ItemPtr;
                            if ( pitem == *ItemPtr )
                              v18 = v29 - ItemPtr[1];
                            if ( !v18 )
                              break;
                            if ( ++v16 >= v14 )
                              goto LABEL_25;
                          }
                        }
                        v12 = v19;
                      }
                    }
                    RegCloseKey(hkey);
                  }
                  v19 = ++v12;
                }
                while ( !RegEnumKeyW(hKey, v12, Name, 0x40u) );
                v9 = v24;
              }
              RegCloseKey(hKey);
            }
            RegCloseKey(*v10++);
            v24 = --v9;
          }
          while ( v9 );
          v4 = v25;
        }
        *v4 = (unsigned int)DCA_IsItemPresent(v7) != 0;
        DSA_Destroy(v7);
      }
      else
      {
        v3 = -2147024882;
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&pqa);
  }
  else
  {
    *a3 = 0;
  }
  return (unsigned int)v3;
}
