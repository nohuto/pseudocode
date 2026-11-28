/*
 * XREFs of ?_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z @ 0x18028B4A8
 * Callers:
 *     ?GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18028A3A0 (-GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     SHGetAssocKeys @ 0x180016830 (SHGetAssocKeys.c)
 *     SHRestricted @ 0x18003B9C0 (SHRestricted.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x180092DA0 (DSA_InsertItem.c)
 *     DSA_Create @ 0x1800945D0 (DSA_Create.c)
 *     DSA_Destroy @ 0x180094640 (DSA_Destroy.c)
 *     DCA_IsItemPresent @ 0x18009DADC (DCA_IsItemPresent.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExplorerCommandStateOverIContextMenu::_IsHandlerAvailable(
        CExplorerCommandStateOverIContextMenu *this,
        struct IShellItemArray *a2,
        bool *a3)
{
  bool *v3; // r13
  CExplorerCommandStateOverIContextMenu *v4; // r14
  struct IShellItemArrayVtbl *lpVtbl; // rax
  int v7; // edi
  HDSA v8; // rbx
  DWORD v9; // eax
  HKEY *v10; // r12
  __int64 v11; // rsi
  int v12; // r13d
  DWORD v13; // r14d
  __int64 v14; // rax
  int v15; // r15d
  int v16; // r14d
  int v17; // esi
  _QWORD *ItemPtr; // rax
  __int64 v19; // rcx
  DWORD v20; // [rsp+30h] [rbp-D0h]
  DWORD pcbData; // [rsp+34h] [rbp-CCh] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  RESTRICTIONS pvData; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B0h]
  bool *v26; // [rsp+58h] [rbp-A8h]
  CExplorerCommandStateOverIContextMenu *v27; // [rsp+60h] [rbp-A0h]
  IQueryAssociations *pqa; // [rsp+68h] [rbp-98h] BYREF
  __int64 pitem; // [rsp+70h] [rbp-90h] BYREF
  __int64 v30; // [rsp+78h] [rbp-88h]
  GUID v31; // [rsp+80h] [rbp-80h]
  HKEY rgKeys[64]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR Name[64]; // [rsp+290h] [rbp+190h] BYREF

  v26 = a3;
  v3 = a3;
  v27 = this;
  v4 = this;
  if ( a2 )
  {
    lpVtbl = a2->lpVtbl;
    pqa = 0LL;
    v7 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, const GUID *, GUID *, IQueryAssociations **))lpVtbl->BindToHandler)(
           a2,
           0LL,
           &BHID_AssociationArray,
           &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
           &pqa);
    if ( v7 >= 0 )
    {
      v8 = g_pfn_DSA_Create(16, 4);
      if ( v8 )
      {
        v7 = 0;
        v9 = SHGetAssocKeys(pqa, rgKeys, 0x40u);
        if ( v9 )
        {
          v10 = rgKeys;
          v11 = v9;
          v25 = v9;
          do
          {
            if ( !RegOpenKeyExW(*v10, L"shellex\\ContextMenuHandlers", 0, 0x20019u, &hKey) )
            {
              v12 = *(_DWORD *)v8;
              v13 = 0;
              v31 = GUID_NULL;
              v20 = 0;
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
                        v14 = pitem - *(_QWORD *)&v31.Data1;
                        if ( pitem == *(_QWORD *)&v31.Data1 )
                          v14 = v30 - *(_QWORD *)v31.Data4;
                        v15 = *(_DWORD *)v8;
                        v16 = 0x7FFFFFFF;
                        if ( !v14 )
                          v16 = v12;
                        v17 = 0;
                        if ( v15 <= 0 )
                        {
LABEL_24:
                          DSA_InsertItem(v8, v16, &pitem);
                        }
                        else
                        {
                          while ( 1 )
                          {
                            ItemPtr = g_pfn_DSA_GetItemPtr(v8, v17);
                            v19 = pitem - *ItemPtr;
                            if ( pitem == *ItemPtr )
                              v19 = v30 - ItemPtr[1];
                            if ( !v19 )
                              break;
                            if ( ++v17 >= v15 )
                              goto LABEL_24;
                          }
                        }
                        v13 = v20;
                      }
                    }
                    RegCloseKey(hkey);
                  }
                  v20 = ++v13;
                }
                while ( !RegEnumKeyW(hKey, v13, Name, 0x40u) );
                v11 = v25;
              }
              RegCloseKey(hKey);
            }
            RegCloseKey(*v10++);
            v25 = --v11;
          }
          while ( v11 );
          v3 = v26;
          v4 = v27;
        }
        *v3 = (unsigned int)DCA_IsItemPresent((int *)v8, (_QWORD *)v4 + 11) != 0;
        DSA_Destroy(v8);
      }
      else
      {
        v7 = -2147024882;
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&pqa);
    return (unsigned int)v7;
  }
  else
  {
    *a3 = 0;
    return 0LL;
  }
}
