/*
 * XREFs of GetPidlsFromTaskbarLayout @ 0x1803DF450
 * Callers:
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x1803DE0A0 (-ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z.c)
 *     ?ApplyReorderTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x1803DE410 (-ApplyReorderTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180018A3C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHGetIDListFromObject @ 0x180037EC0 (SHGetIDListFromObject.c)
 *     SHCreateItemInKnownFolder @ 0x18003A750 (SHCreateItemInKnownFolder.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemFromParsingName @ 0x1800998C0 (SHCreateItemFromParsingName.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800DD154 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18027C590 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ??0?$ObjectArrayAdapter@UITaskbarLayoutItem@@@@QEAA@PEAUIObjectArray@@@Z @ 0x1803DDF08 (--0-$ObjectArrayAdapter@UITaskbarLayoutItem@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UITaskbarLayoutItem@@@@AEAAXXZ @ 0x1803DF3C4 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UITaskbarLayoutItem@@@@AEAAXXZ.c)
 *     SetPinSourceForPinnedItem @ 0x1803E150C (SetPinSourceForPinnedItem.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x1804B004C (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 */

__int64 __fastcall GetPidlsFromTaskbarLayout(unsigned int a1, _QWORD *a2, _DWORD *a3, _DWORD *a4)
{
  HRESULT v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  int v11; // eax
  LPVOID v12; // rbx
  int v13; // eax
  __int64 *v14; // rcx
  __int64 v15; // rbx
  const unsigned __int16 *StringRawBuffer; // rax
  const WCHAR *v17; // rdi
  HRESULT v18; // eax
  __int64 v19; // rdx
  HSTRING v20; // r14
  DWORD LastError; // edi
  PCWSTR v22; // rax
  const char *v23; // r9
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rdx
  LPITEMIDLIST *v27; // rdx
  __int64 v29; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  int v31; // [rsp+40h] [rbp-C0h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-B8h] BYREF
  HSTRING v33; // [rsp+50h] [rbp-B0h] BYREF
  int v34; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v35; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp-98h] BYREF
  HSTRING string; // [rsp+70h] [rbp-90h] BYREF
  int v38; // [rsp+78h] [rbp-88h] BYREF
  __int64 v39; // [rsp+80h] [rbp-80h] BYREF
  __int64 v40; // [rsp+88h] [rbp-78h] BYREF
  __int64 *v41; // [rsp+90h] [rbp-70h]
  __int64 v42; // [rsp+98h] [rbp-68h] BYREF
  int v43; // [rsp+A0h] [rbp-60h]
  int v44; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v45; // [rsp+B0h] [rbp-50h] BYREF
  __int64 *v46; // [rsp+B8h] [rbp-48h]
  WCHAR pszPath[264]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+218h]

  *a3 = 0;
  if ( a4 )
    *a4 = 0;
  v31 = 0;
  v34 = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v8 = CoCreateInstance(&CLSID_TaskbarLayoutPolicyManager, 0LL, 1u, &GUID_99846e14_d914_4eb8_97e0_5432c32b2f40, &ppv);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 60LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_54;
  }
  v8 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, int *, int *))(*(_QWORD *)ppv + 24LL))(ppv, a1, &v31, &v34);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 62LL;
    goto LABEL_7;
  }
  v11 = v31;
  if ( !v31 )
    goto LABEL_51;
  v12 = ppv;
  v35 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v35);
  v13 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)v12 + 32LL))(v12, a1, &v35);
  v9 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x43,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v13);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v35);
    goto LABEL_54;
  }
  ObjectArrayAdapter<ITaskbarLayoutItem>::ObjectArrayAdapter<ITaskbarLayoutItem>((__int64)&v42, v35);
  LODWORD(v39) = 0;
  v41 = &v42;
  v40 = 0LL;
  ObjectArrayAdapter<ITaskbarLayoutItem>::Iterator::GetCurrentObject(&v39);
  v14 = (__int64 *)&v44;
  v44 = v43;
  v46 = &v42;
  v45 = 0LL;
  while ( 1 )
  {
    ObjectArrayAdapter<ITaskbarLayoutItem>::Iterator::GetCurrentObject(v14);
    if ( (_DWORD)v39 == v44 && v41 == v46 )
      break;
    v15 = v40;
    v29 = v40;
    if ( v40 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 8LL))(v40);
    punk = 0LL;
    v33 = 0LL;
    string = 0LL;
    if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v15 + 24LL))(v15, &string) >= 0 && string )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v17 = StringRawBuffer;
      if ( !StringRawBuffer )
        goto LABEL_33;
      v18 = ParseAppUserModelId(StringRawBuffer, 0LL, 0LL);
      if ( v18 >= 0 )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
        v18 = SHCreateItemInKnownFolder(
                &FOLDERID_AppsFolder,
                0x4000u,
                v17,
                &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                (void **)&punk);
        if ( v18 >= 0 )
          goto LABEL_33;
        v19 = 79LL;
      }
      else
      {
        v19 = 77LL;
      }
      goto LABEL_32;
    }
    v20 = v33;
    if ( v33 )
    {
      LastError = GetLastError();
      WindowsDeleteString(v20);
      SetLastError(LastError);
    }
    v33 = 0LL;
    if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v15 + 32LL))(v15, &v33) >= 0 )
    {
      if ( v33 )
      {
        v22 = WindowsGetStringRawBuffer(v33, 0LL);
        if ( v22 )
        {
          if ( !(unsigned int)SHExpandEnvironmentStringsW(v22, pszPath, 260LL) )
          {
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              (void *)0x57,
              (__int64)"shell\\shell32\\pinnedlist.cpp",
              v23);
            goto LABEL_33;
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
          v18 = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&punk);
          if ( v18 < 0 )
          {
            v19 = 89LL;
LABEL_32:
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)v19,
              (__int64)"shell\\shell32\\pinnedlist.cpp",
              (const char *)(unsigned int)v18);
          }
        }
      }
    }
LABEL_33:
    if ( !punk )
      goto LABEL_45;
    v24 = SHGetIDListFromObject(punk, &ppidl);
    if ( v24 < 0 )
    {
      v25 = 100LL;
LABEL_38:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v25,
        (__int64)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)v24);
      goto LABEL_45;
    }
    v24 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 40LL))(v15, &v38);
    if ( v24 < 0 || (v24 = SetPinSourceForPinnedItem(ppidl, &ppidl), v24 < 0) )
    {
      v25 = 103LL;
      goto LABEL_38;
    }
    v26 = a2[1];
    if ( v26 == a2[3] )
    {
      v24 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
              (__int64)a2,
              v26 + 1);
      if ( v24 < 0 )
      {
        v25 = 105LL;
        goto LABEL_38;
      }
    }
    v27 = (LPITEMIDLIST *)(*a2 + 8 * a2[1]++);
    if ( v27 )
      *v27 = ppidl;
LABEL_45:
    if ( v33 )
      WindowsDeleteString(v33);
    if ( string )
      WindowsDeleteString(string);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
    LODWORD(v39) = v39 + 1;
    v14 = &v39;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v45);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v40);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v42);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v35);
  v11 = v31;
LABEL_51:
  *a3 = v11;
  if ( a4 )
    *a4 = v34;
  v9 = 0;
LABEL_54:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return v9;
}
