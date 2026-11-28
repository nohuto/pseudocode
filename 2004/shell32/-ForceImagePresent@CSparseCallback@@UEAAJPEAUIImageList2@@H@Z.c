/*
 * XREFs of ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x1800505E0
 * Callers:
 *     <none>
 * Callees:
 *     AddHashItem @ 0x18003CF30 (AddHashItem.c)
 *     LookupItemInHashTable @ 0x18003CF50 (LookupItemInHashTable.c)
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z @ 0x18004D8BC (-CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z.c)
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x18004DA14 (-CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z.c)
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x18004F240 (-SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z.c)
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x18004F9A0 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z @ 0x1800519D0 (-_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800883C8 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSparseCallback::ForceImagePresent(CSparseCallback *this, struct IImageList2 *a2, __int64 a3)
{
  int v3; // ebx
  __int64 v6; // rsi
  _RTL_CRITICAL_SECTION *v7; // rax
  HRESULT ThreadFlags; // edi
  PVOID ItemPtr; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  struct _HashTable **v13; // rsi
  char v14; // bl
  const WCHAR *v15; // rdi
  const WCHAR *FileNameW; // rax
  __int64 v17; // rax
  WCHAR *v18; // rdx
  const unsigned __int16 *v19; // rax
  _RTL_CRITICAL_SECTION *v20; // rax
  __int64 v21; // rdx
  __int64 (__fastcall ***QuadPart)(LPVOID, GUID *, __int64 **); // rcx
  __int64 v23; // r8
  DWORD v24; // r14d
  ULARGE_INTEGER *v25; // rsi
  int v26; // r12d
  volatile signed __int32 *Value; // rax
  __int64 v28; // rax
  _RTL_CRITICAL_SECTION *v29; // rax
  LPVOID v30; // rdx
  __int64 v31; // r8
  __int64 *v32; // rcx
  int v33; // ebx
  _RTL_CRITICAL_SECTION *v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  int v38; // eax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  int v42; // edi
  _RTL_CRITICAL_SECTION *v43; // rax
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  _RTL_CRITICAL_SECTION *v47; // rax
  struct IUnknown *v49; // rbx
  unsigned int *v50; // rax
  ULARGE_INTEGER *v51; // rbx
  _RTL_CRITICAL_SECTION *v52; // rax
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // r8
  _RTL_CRITICAL_SECTION *v56; // rax
  int v57; // [rsp+30h] [rbp-D0h]
  unsigned int v58; // [rsp+34h] [rbp-CCh]
  __int64 v59; // [rsp+40h] [rbp-C0h]
  struct WTS_THUMBNAILID v60; // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v61; // [rsp+60h] [rbp-A0h] BYREF
  HGDIOBJ ho; // [rsp+68h] [rbp-98h] BYREF
  HICON hIcon; // [rsp+70h] [rbp-90h] BYREF
  HICON v64; // [rsp+78h] [rbp-88h] BYREF
  int i; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v66; // [rsp+88h] [rbp-78h] BYREF
  LPVOID ppv; // [rsp+90h] [rbp-70h] BYREF
  LPVOID pv[2]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v69; // [rsp+A8h] [rbp-58h]
  APTTYPE pAptType; // [rsp+B0h] [rbp-50h] BYREF
  int v71; // [rsp+B4h] [rbp-4Ch] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+B8h] [rbp-48h] BYREF
  struct WTS_THUMBNAILID v73; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR DestStr[264]; // [rsp+D0h] [rbp-30h] BYREF

  v3 = a3;
  i = a3;
  v66 = a3;
  v6 = *((_QWORD *)this + 3);
  v59 = v6;
  v58 = *((_DWORD *)this + 9);
  ho = 0LL;
  v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(this, a2, a3);
  EnterCriticalSection(v7);
  ThreadFlags = -2147467259;
  *(_OWORD *)pv = 0LL;
  v69 = 0LL;
  ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)(v6 + 40), v3);
  if ( !ItemPtr )
    goto LABEL_73;
  v13 = *(struct _HashTable ***)(v6 + 56);
  ThreadFlags = 0;
  *(_OWORD *)pv = *(_OWORD *)ItemPtr;
  v69 = *((_QWORD *)ItemPtr + 2);
  v14 = _mm_cvtsi128_si32(*(__m128i *)pv);
  v11 = (v14 & 3u) - 1;
  if ( (v14 & 3) == 1 )
  {
    v15 = (const WCHAR *)*((_QWORD *)ItemPtr + 1);
    FileNameW = PathFindFileNameW(v15);
    if ( StrCmpICW(FileNameW, L"shell32.dll") )
    {
      v17 = -1LL;
      do
        ++v17;
      while ( v15[v17] );
      if ( !LCMapStringW(0x400u, 0x100u, v15, v17 + 1, DestStr, 260) )
      {
        v19 = 0LL;
        goto LABEL_9;
      }
      v18 = DestStr;
    }
    else
    {
      v18 = (WCHAR *)L"shell32.dll";
    }
    v19 = AddHashItem(v13, v18);
LABEL_9:
    pv[1] = (LPVOID)v19;
    ThreadFlags = v19 == 0LL ? 0x8007000E : 0;
    goto LABEL_10;
  }
  if ( (v14 & 3) == 2 )
  {
    ThreadFlags = SHILClone(
                    *((const struct _ITEMIDLIST_RELATIVE **)ItemPtr + 1),
                    (struct _ITEMIDLIST_RELATIVE **)&pv[1]);
LABEL_73:
    v14 = (char)pv[0];
  }
LABEL_10:
  v20 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v11, v10, v12);
  LeaveCriticalSection(v20);
  if ( ThreadFlags < 0 )
    goto LABEL_32;
  v73 = 0LL;
  if ( (v14 & 3) != 0 && (v14 & 3u) <= 2 )
  {
    ThreadFlags = _ComputeThumbailIDFromRecoveryEntry((const struct RECOVERY_ENTRY *)pv, &v73);
    if ( ThreadFlags < 0 )
    {
LABEL_31:
      v14 = (char)pv[0];
      goto LABEL_32;
    }
    v24 = *(_DWORD *)Global_WindowsStorage_tlsIconCache();
    v61 = 0LL;
    v57 = 0;
    ThreadFlags = 1;
    if ( v24 == -1 )
    {
LABEL_28:
      if ( ThreadFlags == 1 )
      {
        ThreadFlags = GetThreadFlags(1LL, &v71);
        if ( ThreadFlags >= 0 )
        {
          ppv = 0LL;
          ThreadFlags = CoCreateInstance(
                          &GUID_2155fee3_2419_4373_b102_6843707eb41f,
                          0LL,
                          1u,
                          &GUID_f676c15d_596a_4ce2_8234_33996f445db1,
                          &ppv);
          if ( ThreadFlags >= 0 )
          {
            if ( v71 != 1 && v57 )
            {
              v49 = (struct IUnknown *)ppv;
              v50 = (unsigned int *)Global_WindowsStorage_tlsIconCache();
              CachedSTAObject_SetObject(*v50, v49);
            }
            ThreadFlags = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 **))ppv)(
                            ppv,
                            &GUID_69bd8647_874f_4808_9b36_e8012d8560dd,
                            &v61);
          }
          QuadPart = (__int64 (__fastcall ***)(LPVOID, GUID *, __int64 **))ppv;
          if ( ppv )
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        }
      }
      if ( ThreadFlags >= 0 )
      {
        v28 = *v61;
        v60 = v73;
        ThreadFlags = (*(__int64 (__fastcall **)(__int64 *, struct WTS_THUMBNAILID *, _QWORD, HGDIOBJ *))(v28 + 32))(
                        v61,
                        &v60,
                        v58,
                        &ho);
        (*(void (__fastcall **)(__int64 *))(*v61 + 16))(v61);
      }
      goto LABEL_31;
    }
    v25 = 0LL;
    if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0 || pAptType != APTTYPE_MAINSTA && pAptType )
    {
LABEL_81:
      ThreadFlags = 1;
      goto LABEL_28;
    }
    v26 = 1;
    Value = (volatile signed __int32 *)TlsGetValue(v24);
    ThreadFlags = 0;
    if ( Value )
    {
      if ( *((_DWORD *)Value + 10) )
      {
        v25 = (ULARGE_INTEGER *)Value;
        _InterlockedAdd(Value + 2, 1u);
        goto LABEL_21;
      }
      ThreadFlags = -2147467259;
      v26 = 0;
    }
    else
    {
      v51 = (ULARGE_INTEGER *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v51 )
      {
        v51->QuadPart = (ULONGLONG)&CCachedSTAObject::`vftable';
        v51[1].LowPart = 1;
        v51[3].LowPart = 0;
        v51[4].QuadPart = 0LL;
        v51[5].LowPart = 0;
        v51[2].QuadPart = 0LL;
      }
      else
      {
        v51 = 0LL;
      }
      if ( v51 )
      {
        v51[3].LowPart = v24;
        ThreadFlags = CoRegisterInitializeSpy((IInitializeSpy *)v51, v51 + 2);
        if ( ThreadFlags >= 0 )
        {
          v51[5].LowPart = 1;
          if ( !CCachedSTAObject::s_hmod )
            GetModuleHandleExW(4u, (LPCWSTR)&CCachedSTAObject::s_hmod, &CCachedSTAObject::s_hmod);
        }
        if ( ThreadFlags >= 0 )
        {
          TlsSetValue(v24, v51);
          v25 = v51;
          _InterlockedIncrement((volatile signed __int32 *)&v51[1]);
          ThreadFlags = 1;
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v51[1], 0xFFFFFFFF) == 1 )
          CZeroInitNew::operator delete(v51, (const struct std::nothrow_t *)0x30);
      }
      else
      {
        ThreadFlags = -2147024882;
      }
    }
    if ( ThreadFlags < 0 )
    {
LABEL_22:
      if ( ThreadFlags >= 0 )
      {
        if ( !ThreadFlags )
        {
          QuadPart = (__int64 (__fastcall ***)(LPVOID, GUID *, __int64 **))v25[4].QuadPart;
          if ( QuadPart )
            ThreadFlags = (**QuadPart)(QuadPart, &GUID_69bd8647_874f_4808_9b36_e8012d8560dd, &v61);
          else
            ThreadFlags = 1;
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v25[1], 0xFFFFFFFF) == 1 )
          CZeroInitNew::operator delete(v25, (const struct std::nothrow_t *)0x30);
        goto LABEL_28;
      }
      goto LABEL_81;
    }
LABEL_21:
    v57 = v26;
    goto LABEL_22;
  }
  ThreadFlags = -2147467259;
LABEL_32:
  v29 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(QuadPart, v21, v23);
  EnterCriticalSection(v29);
  v32 = *(__int64 **)(v59 + 56);
  v33 = (v14 & 3) - 1;
  if ( v33 )
  {
    if ( v33 == 1 )
      CoTaskMemFree(pv[1]);
  }
  else if ( v32 )
  {
    v30 = pv[1];
    if ( pv[1] )
      LookupItemInHashTable(v32, (const WCHAR *)pv[1], 2);
  }
  v34 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v32, v30, v31);
  LeaveCriticalSection(v34);
  if ( ThreadFlags < 0 )
    goto LABEL_37;
  v52 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v36, v35, v37);
  EnterCriticalSection(v52);
  if ( *((CIconCache **)this + 3) == g_pIconCache )
  {
    v42 = CreateIconFromBitmap(*((_DWORD *)this + 9), (HBITMAP)ho, &v64);
    if ( v42 >= 0 )
    {
      v42 = ((__int64 (__fastcall *)(struct IImageList2 *, _QWORD, HICON, unsigned int *))a2->lpVtbl->ReplaceIcon)(
              a2,
              v66,
              v64,
              &v66);
      DestroyIcon(v64);
    }
  }
  else
  {
    v42 = -2147467259;
  }
  v56 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v54, v53, v55);
  LeaveCriticalSection(v56);
  DeleteObject(ho);
  if ( v42 < 0 )
  {
LABEL_37:
    v38 = CIconCache::ExtractIconW(
            *((CIconCache **)this + 3),
            i,
            *((_DWORD *)this + 9),
            *((_DWORD *)this + 8) == 4,
            &hIcon);
    v42 = v38;
    if ( v38 >= 0 )
    {
      if ( !v38 )
        CIconCache::SaveIcon(*((CIconCache **)this + 3), i, *((_DWORD *)this + 9), hIcon);
      v43 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v40, v39, v41);
      EnterCriticalSection(v43);
      if ( *((CIconCache **)this + 3) == g_pIconCache )
        v42 = ((__int64 (__fastcall *)(struct IImageList2 *, _QWORD, HICON, int *))a2->lpVtbl->ReplaceIcon)(
                a2,
                (unsigned int)i,
                hIcon,
                &i);
      else
        v42 = -2147467259;
      v47 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v45, v44, v46);
      LeaveCriticalSection(v47);
      DestroyIcon(hIcon);
    }
  }
  return (unsigned int)v42;
}
