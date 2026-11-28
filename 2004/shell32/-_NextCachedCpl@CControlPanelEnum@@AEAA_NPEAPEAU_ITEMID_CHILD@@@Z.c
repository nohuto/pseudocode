/*
 * XREFs of ?_NextCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1800E7214
 * Callers:
 *     ?Next@CControlPanelEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1800E5EF0 (-Next@CControlPanelEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     DPA_DeletePtr @ 0x180098B70 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x18009B3E0 (DPA_GetPtr.c)
 *     ?IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1800E5E5C (-IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?CPL_DoesPolicyAllow@@YA_NPEBG00@Z @ 0x1802CBD54 (-CPL_DoesPolicyAllow@@YA_NPEBG00@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CControlPanelEnum::_NextCachedCpl(CControlPanelEnum *this, struct _ITEMID_CHILD **a2)
{
  char v4; // di
  unsigned int *Ptr; // r14
  const WCHAR *FileNameW; // r13
  LPCWSTR *v8; // rbx
  int v9; // r15d
  struct _DSA *v10; // rcx
  LPCWSTR *ItemPtr; // rax
  const unsigned __int16 *v12; // r13
  const unsigned __int16 *bstrVal; // r15
  HANDLE FirstFileW; // rcx
  const FILETIME *v15; // r15
  __int64 v16; // rcx
  unsigned __int16 *v17; // [rsp+30h] [rbp-D0h]
  VARIANTARG pvarg; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+50h] [rbp-B0h] BYREF
  int v20; // [rsp+58h] [rbp-A8h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszPath[264]; // [rsp+2B0h] [rbp+1B0h] BYREF

  v4 = 0;
  while ( *((_DWORD *)this + 9) < *((_DWORD *)this + 28) )
  {
    Ptr = (unsigned int *)g_pfn_DPA_GetPtr(*((HDPA *)this + 13), *((int *)this + 9));
    memset_0(pszPath, 0, 0x208uLL);
    StringCchCopyW((char *)pszPath, 260LL, (char *)Ptr + 36);
    FileNameW = PathFindFileNameW(pszPath);
    v17 = (unsigned __int16 *)FileNameW;
    v8 = 0LL;
    v9 = 0;
    v10 = (struct _DSA *)*((_QWORD *)this + 11);
    if ( *(int *)v10 > 0 )
    {
      do
      {
        ItemPtr = (LPCWSTR *)g_pfn_DSA_GetItemPtr(v10, v9);
        v8 = ItemPtr;
        if ( ItemPtr && !lstrcmpiW(FileNameW, ItemPtr[1]) )
          break;
        ++v9;
        v10 = (struct _DSA *)*((_QWORD *)this + 11);
      }
      while ( v9 < *(_DWORD *)v10 );
    }
    if ( v9 < **((_DWORD **)this + 11) && v8 )
    {
      IDControlCreate(
        *v8,
        -Ptr[6],
        (const unsigned __int16 *)Ptr + Ptr[7] + 18,
        (const unsigned __int16 *)Ptr + Ptr[8] + 18,
        0,
        a2);
      if ( !(unsigned int)SHWindowsPolicy(&POLID_RestrictCpl) && !(unsigned int)SHWindowsPolicy(&POLID_DisallowCpl) )
        goto LABEL_23;
      v12 = (const unsigned __int16 *)Ptr + Ptr[7] + 18;
      bstrVal = 0LL;
      memset(&pvarg, 0, sizeof(pvarg));
      pvarg.vt = 0;
      if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 6))(
             *((_QWORD *)this + 6),
             &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
             &v19) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, const PROPERTYKEY *, VARIANTARG *))(*(_QWORD *)v19 + 136LL))(
               v19,
               *a2,
               &PKEY_ApplicationName,
               &pvarg) >= 0 )
          bstrVal = pvarg.bstrVal;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      if ( CPL_DoesPolicyAllow(v12, v17, bstrVal) )
      {
        if ( pvarg.vt == 4095 )
          pvarg.vt = 8;
        VariantClear(&pvarg);
LABEL_23:
        if ( ((_BYTE)v8[2] & 1) != 0 )
        {
          v15 = (const FILETIME *)((char *)v8 + 20);
        }
        else
        {
          FirstFileW = FindFirstFileW(*v8, &FindFileData);
          if ( FirstFileW == (HANDLE)-1LL )
            goto LABEL_35;
          *((_DWORD *)v8 + 4) |= 1u;
          v15 = (const FILETIME *)((char *)v8 + 20);
          *(LPCWSTR *)((char *)v8 + 20) = (LPCWSTR)FindFileData.ftCreationTime;
          *((_DWORD *)v8 + 7) = FindFileData.nFileSizeHigh;
          *((_DWORD *)v8 + 8) = FindFileData.nFileSizeLow;
          FindClose(FirstFileW);
        }
        if ( CompareFileTime(v15, (const FILETIME *)Ptr + 1)
          || *((_DWORD *)v8 + 7) != Ptr[4]
          || *((_DWORD *)v8 + 8) != Ptr[5] )
        {
          *((_DWORD *)v8 + 4) |= 8u;
          goto LABEL_35;
        }
        *((_DWORD *)v8 + 4) |= 2u;
        ++*((_DWORD *)this + 9);
        v20 = 0;
        v16 = *((_QWORD *)this + 6);
        if ( !v16
          || (*(int (__fastcall **)(__int64, _QWORD, __int64, _QWORD, int *))(*(_QWORD *)v16 + 24LL))(
               v16,
               *a2,
               0x100000LL,
               0LL,
               &v20) < 0
          || (v20 & 0x100000) == 0 )
        {
          return 1;
        }
        CoTaskMemFree(*a2);
        *a2 = 0LL;
      }
      else
      {
        CoTaskMemFree(*a2);
        *a2 = 0LL;
        ++*((_DWORD *)this + 9);
        *((_DWORD *)v8 + 4) |= 2u;
        if ( pvarg.vt == 4095 )
          pvarg.vt = 8;
        VariantClear(&pvarg);
      }
    }
    else
    {
LABEL_35:
      if ( (Ptr[1] & 1) == 0 )
        LocalFree(Ptr);
      g_pfn_DPA_DeletePtr(*((HDPA *)this + 13), *((_DWORD *)this + 9));
      --*((_DWORD *)this + 28);
      *((_DWORD *)this + 29) = 1;
    }
  }
  return v4;
}
