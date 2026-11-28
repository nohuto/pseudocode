/*
 * XREFs of ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x1804591C4
 * Callers:
 *     ?DragDropMenu@CIDLDropTarget@@IEAAJKPEAUIDataObject@@U_POINTL@@PEAKPEAUHKEY__@@3IK@Z @ 0x180459158 (-DragDropMenu@CIDLDropTarget@@IEAAJKPEAUIDataObject@@U_POINTL@@PEAKPEAUHKEY__@@3IK@Z.c)
 * Callees:
 *     HDXA_Destroy @ 0x18000935C (HDXA_Destroy.c)
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x180048120 (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     SHRestricted @ 0x180066010 (SHRestricted.c)
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x18006F8D8 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x180094830 (DSA_InsertItem.c)
 *     DSA_Destroy @ 0x1800970B0 (DSA_Destroy.c)
 *     DSA_Create @ 0x180097150 (DSA_Create.c)
 *     HDXA_LetHandlerProcessCommandEx @ 0x1800A5C30 (HDXA_LetHandlerProcessCommandEx.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?SetICIKeyModifiers@@YAXPEAK@Z @ 0x1801F04E4 (-SetICIKeyModifiers@@YAXPEAK@Z.c)
 *     SHTrackPopupMenu @ 0x18021BDBC (SHTrackPopupMenu.c)
 */

__int64 __fastcall CIDLDropTarget::DragDropMenuEx(CIDLDropTarget *this, struct DRAGDROPMENUPARAM *a2)
{
  struct DRAGDROPMENUPARAM *v2; // rsi
  int v3; // edx
  CIDLDropTarget *v4; // r13
  int v5; // ebx
  unsigned int v6; // r14d
  HMENU v7; // r12
  struct _DSA *v8; // rax
  HDSA v9; // r15
  HKEY v10; // rcx
  RESTRICTIONS v11; // r13d
  DWORD v12; // r12d
  struct _DSA *v13; // rsi
  char *v14; // rax
  int v15; // r15d
  int v16; // r14d
  int v17; // edi
  _QWORD *ItemPtr; // rcx
  char *v19; // rax
  HKEY *v20; // r13
  DWORD v21; // r12d
  HDSA v22; // rsi
  RESTRICTIONS v23; // r13d
  __int64 v24; // rax
  int v25; // r15d
  int v26; // r14d
  int v27; // edi
  _QWORD *v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rdx
  unsigned int v31; // r14d
  UINT *v32; // rdi
  __int64 v33; // rdx
  UINT v34; // ecx
  int v35; // edi
  UINT MenuDefaultItem; // eax
  HWND v37; // rcx
  unsigned int v38; // eax
  _DWORD *v39; // rcx
  __int64 result; // rax
  int phkResult; // [rsp+20h] [rbp-E0h]
  DWORD *pcbData; // [rsp+28h] [rbp-D8h]
  IUnknown *v43; // [rsp+50h] [rbp-B0h]
  RESTRICTIONS pvData; // [rsp+60h] [rbp-A0h] BYREF
  DWORD v45; // [rsp+64h] [rbp-9Ch] BYREF
  HKEY hKey; // [rsp+68h] [rbp-98h] BYREF
  HKEY hkey; // [rsp+70h] [rbp-90h] BYREF
  HDSA hdsa; // [rsp+78h] [rbp-88h]
  HDSA v49; // [rsp+80h] [rbp-80h]
  struct DRAGDROPMENUPARAM *v50; // [rsp+88h] [rbp-78h]
  HMENU v51; // [rsp+90h] [rbp-70h]
  CIDLDropTarget *v52; // [rsp+98h] [rbp-68h]
  GUID v53; // [rsp+A0h] [rbp-60h] BYREF
  HKEY *pitem; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v55; // [rsp+B8h] [rbp-48h]
  __int64 v56[2]; // [rsp+C0h] [rbp-40h] BYREF
  int v57; // [rsp+D0h] [rbp-30h]
  __int64 v58; // [rsp+D8h] [rbp-28h]
  WCHAR Name[4]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v60; // [rsp+E8h] [rbp-18h]
  __int64 v61; // [rsp+F0h] [rbp-10h]
  __int64 v62; // [rsp+F8h] [rbp-8h]
  __int64 v63; // [rsp+100h] [rbp+0h]
  int v64; // [rsp+108h] [rbp+8h]
  __int128 v65; // [rsp+10Ch] [rbp+Ch]
  __int128 v66; // [rsp+11Ch] [rbp+1Ch]
  __int128 v67; // [rsp+12Ch] [rbp+2Ch]
  __int64 v68; // [rsp+13Ch] [rbp+3Ch]
  int v69; // [rsp+144h] [rbp+44h]

  v2 = a2;
  v50 = a2;
  v3 = *((_DWORD *)a2 + 12);
  v4 = this;
  v52 = this;
  v5 = 0;
  v6 = -2147024882;
  v51 = SHLoadPopupMenu(g_hinst, v3);
  v7 = v51;
  if ( v51 )
  {
    v49 = g_pfn_DSA_Create(40, 4);
    v8 = g_pfn_DSA_Create(16, 4);
    hdsa = v8;
    v9 = v8;
    if ( v49 && v8 )
    {
      v10 = (HKEY)*((_QWORD *)v2 + 5);
      if ( v10 && v10 != *((HKEY *)v2 + 4) && !RegOpenKeyExW(v10, L"shellex\\DragDropHandlers", 0, 0x20019u, &hKey) )
      {
        v11 = *(_DWORD *)v9;
        v12 = 0;
        v53 = GUID_NULL;
        if ( !RegEnumKeyW(hKey, 0, Name, 0x40u) )
        {
          v13 = v9;
          do
          {
            if ( !RegOpenKeyExW(hKey, Name, 0, 0x20019u, &hkey) )
            {
              v45 = 4;
              if ( SHGetValueW(hkey, 0LL, L"SuppressionPolicy", 0LL, &pvData, &v45) || !SHRestricted(pvData) )
              {
                if ( (unsigned int)GUIDFromStringW(Name, &pitem)
                  || (v45 = 128, !RegQueryValueW(hkey, 0LL, Name, (PLONG)&v45))
                  && (unsigned int)GUIDFromStringW(Name, &pitem) )
                {
                  v14 = (char *)pitem - *(_QWORD *)&v53.Data1;
                  if ( pitem == *(HKEY **)&v53.Data1 )
                    v14 = (char *)(v55 - *(_QWORD *)v53.Data4);
                  v15 = *(_DWORD *)v13;
                  v16 = 0x7FFFFFFF;
                  v17 = 0;
                  if ( !v14 )
                    v16 = v11;
                  if ( v15 <= 0 )
                  {
LABEL_24:
                    DSA_InsertItem(v13, v16, &pitem);
                  }
                  else
                  {
                    while ( 1 )
                    {
                      ItemPtr = g_pfn_DSA_GetItemPtr(v13, v17);
                      v19 = (char *)pitem - *ItemPtr;
                      if ( !v19 )
                        v19 = (char *)(v55 - ItemPtr[1]);
                      if ( !v19 )
                        break;
                      if ( ++v17 >= v15 )
                        goto LABEL_24;
                    }
                  }
                }
              }
              RegCloseKey(hkey);
            }
            ++v12;
          }
          while ( !RegEnumKeyW(hKey, v12, Name, 0x40u) );
          v2 = v50;
          v9 = hdsa;
        }
        RegCloseKey(hKey);
        v7 = v51;
      }
      v20 = (HKEY *)((char *)v2 + 32);
      pitem = (HKEY *)((char *)v2 + 32);
      if ( *((_QWORD *)v2 + 4) && !RegOpenKeyExW(*v20, L"shellex\\DragDropHandlers", 0, 0x20019u, &hKey) )
      {
        pvData = *(_DWORD *)v9;
        *(GUID *)v56 = GUID_NULL;
        v21 = 0;
        if ( !RegEnumKeyW(hKey, 0, Name, 0x40u) )
        {
          v22 = hdsa;
          v23 = pvData;
          do
          {
            if ( !RegOpenKeyExW(hKey, Name, 0, 0x20019u, &hkey) )
            {
              pvData = REST_NOSAVESET;
              if ( SHGetValueW(hkey, 0LL, L"SuppressionPolicy", 0LL, &v45, (DWORD *)&pvData)
                || !SHRestricted((RESTRICTIONS)v45) )
              {
                if ( (unsigned int)GUIDFromStringW(Name, &v53)
                  || (pvData = REST_NOFIND, !RegQueryValueW(hkey, 0LL, Name, (PLONG)&pvData))
                  && (unsigned int)GUIDFromStringW(Name, &v53) )
                {
                  v24 = *(_QWORD *)&v53.Data1 - v56[0];
                  if ( *(_QWORD *)&v53.Data1 == v56[0] )
                    v24 = *(_QWORD *)v53.Data4 - v56[1];
                  v25 = *(_DWORD *)v22;
                  v26 = 0x7FFFFFFF;
                  v27 = 0;
                  if ( !v24 )
                    v26 = v23;
                  if ( v25 <= 0 )
                  {
LABEL_48:
                    DSA_InsertItem(v22, v26, &v53);
                  }
                  else
                  {
                    while ( 1 )
                    {
                      v28 = g_pfn_DSA_GetItemPtr(v22, v27);
                      v29 = *(_QWORD *)&v53.Data1 - *v28;
                      if ( !v29 )
                        v29 = *(_QWORD *)v53.Data4 - v28[1];
                      if ( !v29 )
                        break;
                      if ( ++v27 >= v25 )
                        goto LABEL_48;
                    }
                  }
                }
              }
              RegCloseKey(hkey);
            }
            ++v21;
          }
          while ( !RegEnumKeyW(hKey, v21, Name, 0x40u) );
          v2 = v50;
          v20 = pitem;
          v9 = hdsa;
        }
        RegCloseKey(hKey);
        v7 = v51;
      }
      v30 = *((_QWORD *)v2 + 1);
      v56[0] = (__int64)v7;
      v43 = (IUnknown *)*((_QWORD *)v52 + 2);
      pcbData = (DWORD *)*((_QWORD *)v52 + 5);
      v56[1] = 0x100000000000LL;
      v57 = 0x7FFF;
      v58 = 0LL;
      HDXA_QueryContextMenu(v49, v30, 1u, (__int64)v20, 0LL, (__int64)pcbData, v56, 0, v9, 0LL, v43);
      v4 = v52;
    }
    v31 = 0;
    v32 = dword_1806450D0;
    do
    {
      if ( GetMenuState(v7, *v32, 0) != -1 )
      {
        v34 = v32[1];
        if ( (v34 & **((_DWORD **)v2 + 3)) != 0 )
        {
          if ( v34 == *(_DWORD *)v2 )
            SetMenuDefaultItem(v7, *v32, 0);
        }
        else
        {
          RemoveMenu(v7, *v32, 0);
        }
      }
      ++v31;
      v32 += 2;
    }
    while ( v31 < 8 );
    v6 = 1;
    if ( (*((_BYTE *)v4 + 48) & 1) != 0 || !*((_DWORD *)v4 + 12) && **((_DWORD **)v2 + 3) == *(_DWORD *)v2 )
    {
      MenuDefaultItem = GetMenuDefaultItem(v7, 0, 0);
      v37 = (HWND)*((_QWORD *)v4 + 4);
      v35 = MenuDefaultItem;
      if ( v37 )
        SetForegroundWindow(v37);
    }
    else
    {
      v35 = SHTrackPopupMenu(v7, v33, *((_DWORD *)v2 + 4), *((_DWORD *)v2 + 5), phkResult, *((HWND *)v4 + 4));
    }
    if ( v35 )
    {
      if ( (unsigned int)(v35 - 4096) > 0x6FFF )
      {
        if ( v35 == -1 )
        {
          v6 = -2147024882;
        }
        else
        {
          v38 = 0;
          v39 = dword_1806450D0;
          while ( v35 != *v39 )
          {
            ++v38;
            v39 += 2;
            if ( v38 >= 8 )
              goto LABEL_78;
          }
          v5 = dword_1806450D0[2 * v38 + 1];
        }
        goto LABEL_78;
      }
      v60 = *((_QWORD *)v4 + 4);
      *(_QWORD *)Name = 104LL;
      v62 = 0LL;
      v61 = (unsigned __int16)(v35 - 4096);
      v68 = 0LL;
      v69 = 0;
      v63 = 0LL;
      v64 = 1;
      v65 = 0LL;
      v66 = 0LL;
      v67 = 0LL;
      SetICIKeyModifiers((unsigned int *)&Name[2]);
      HDXA_LetHandlerProcessCommandEx(v49, (struct _CMINVOKECOMMANDINFO *)Name, 0LL, 0LL);
    }
    v6 = 0;
LABEL_78:
    DSA_Destroy(v9);
    HDXA_Destroy(v49);
    DestroyMenu(v7);
    *((_DWORD *)v2 + 13) = v35;
  }
  result = v6;
  **((_DWORD **)v2 + 3) = v5;
  return result;
}
