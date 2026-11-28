/*
 * XREFs of ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x1800582C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z @ 0x180053AF4 (-CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z.c)
 *     ?InitializeCachedObject@CCachedSTAObject@@QEAAJK@Z @ 0x180053C14 (-InitializeCachedObject@CCachedSTAObject@@QEAAJK@Z.c)
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x180055468 (-CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z.c)
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x1800560B0 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z @ 0x1800598B0 (-_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z.c)
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x18005A240 (-SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180094E18 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     AddHashItem @ 0x1800A71D0 (AddHashItem.c)
 *     LookupItemInHashTable @ 0x1800A71F0 (LookupItemInHashTable.c)
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSparseCallback::ForceImagePresent(CSparseCallback *this, struct IImageList2 *a2, int a3)
{
  __int64 v3; // rsi
  unsigned int v5; // eax
  _RTL_CRITICAL_SECTION *v8; // rax
  struct _DSA *v9; // rcx
  signed int ThreadFlags; // edi
  PVOID ItemPtr; // rax
  struct _HashTable **v12; // rsi
  __int64 v13; // xmm0_8
  char v14; // bl
  const WCHAR *v15; // rdi
  const WCHAR *FileNameW; // rax
  __int64 v17; // rax
  WCHAR *v18; // rdx
  const unsigned __int16 *v19; // rax
  _RTL_CRITICAL_SECTION *v20; // rax
  DWORD v21; // r14d
  ULARGE_INTEGER *v22; // rsi
  int v23; // r12d
  volatile signed __int32 *Value; // rax
  __int64 (__fastcall ***QuadPart)(_QWORD, GUID *, __int64 *); // rcx
  _RTL_CRITICAL_SECTION *v26; // rax
  __int64 v27; // rcx
  int v28; // ebx
  _RTL_CRITICAL_SECTION *v29; // rax
  int v30; // eax
  int v31; // edi
  _RTL_CRITICAL_SECTION *v32; // rax
  _RTL_CRITICAL_SECTION *v33; // rax
  struct IUnknown *v35; // rbx
  unsigned int *v36; // rax
  ULARGE_INTEGER *v37; // rbx
  _RTL_CRITICAL_SECTION *v38; // rax
  _RTL_CRITICAL_SECTION *v39; // rax
  int v40; // [rsp+30h] [rbp-D0h]
  unsigned int v41; // [rsp+34h] [rbp-CCh]
  __int64 v42; // [rsp+40h] [rbp-C0h]
  WTS_THUMBNAILID v43; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v44; // [rsp+60h] [rbp-A0h] BYREF
  HGDIOBJ ho; // [rsp+68h] [rbp-98h] BYREF
  HICON hIcon; // [rsp+70h] [rbp-90h] BYREF
  HICON v47; // [rsp+78h] [rbp-88h] BYREF
  int i; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v49; // [rsp+88h] [rbp-78h] BYREF
  LPVOID ppv; // [rsp+90h] [rbp-70h] BYREF
  LPVOID pv[2]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v52; // [rsp+A8h] [rbp-58h]
  APTTYPE pAptType; // [rsp+B0h] [rbp-50h] BYREF
  int v54; // [rsp+B4h] [rbp-4Ch] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+B8h] [rbp-48h] BYREF
  WTS_THUMBNAILID v56; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR DestStr[264]; // [rsp+D0h] [rbp-30h] BYREF

  v3 = *((_QWORD *)this + 3);
  v5 = *((_DWORD *)this + 9);
  i = a3;
  v49 = a3;
  v42 = v3;
  ho = 0LL;
  v41 = v5;
  v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v8);
  v9 = *(struct _DSA **)(v3 + 40);
  pv[0] = 0LL;
  pv[1] = 0LL;
  v52 = 0LL;
  ThreadFlags = -2147467259;
  ItemPtr = g_pfn_DSA_GetItemPtr(v9, a3);
  if ( !ItemPtr )
    goto LABEL_69;
  ThreadFlags = 0;
  v12 = *(struct _HashTable ***)(v3 + 56);
  v13 = *((_QWORD *)ItemPtr + 2);
  v14 = _mm_cvtsi128_si32(*(__m128i *)ItemPtr);
  *(_OWORD *)pv = *(_OWORD *)ItemPtr;
  v52 = v13;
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
    v19 = AddHashItem(v12, v18);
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
LABEL_69:
    v14 = (char)pv[0];
  }
LABEL_10:
  v20 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v20);
  if ( ThreadFlags < 0 )
    goto LABEL_32;
  *(_QWORD *)v56.rgbKey = 0LL;
  *(_QWORD *)&v56.rgbKey[8] = 0LL;
  if ( (v14 & 3) != 0 && (v14 & 3u) <= 2 )
  {
    ThreadFlags = _ComputeThumbailIDFromRecoveryEntry((const struct RECOVERY_ENTRY *)pv, &v56);
    if ( ThreadFlags < 0 )
    {
LABEL_31:
      v14 = (char)pv[0];
      goto LABEL_32;
    }
    v40 = 0;
    ThreadFlags = 1;
    v21 = *(_DWORD *)Global_WindowsStorage_tlsIconCache();
    v44 = 0LL;
    if ( v21 == -1 )
    {
LABEL_28:
      if ( ThreadFlags == 1 )
      {
        ThreadFlags = GetThreadFlags(1LL, &v54);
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
            if ( v54 != 1 && v40 )
            {
              v35 = (struct IUnknown *)ppv;
              v36 = (unsigned int *)Global_WindowsStorage_tlsIconCache();
              CachedSTAObject_SetObject(*v36, v35);
            }
            ThreadFlags = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
                            ppv,
                            &GUID_69bd8647_874f_4808_9b36_e8012d8560dd,
                            &v44);
          }
          if ( ppv )
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        }
      }
      if ( ThreadFlags >= 0 )
      {
        v43 = v56;
        ThreadFlags = (*(__int64 (__fastcall **)(__int64, WTS_THUMBNAILID *, _QWORD, HGDIOBJ *))(*(_QWORD *)v44 + 32LL))(
                        v44,
                        &v43,
                        v41,
                        &ho);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
      }
      goto LABEL_31;
    }
    v40 = 0;
    v22 = 0LL;
    if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0 || pAptType != APTTYPE_MAINSTA && pAptType )
    {
LABEL_77:
      ThreadFlags = 1;
      goto LABEL_28;
    }
    v23 = 1;
    Value = (volatile signed __int32 *)TlsGetValue(v21);
    ThreadFlags = 0;
    if ( Value )
    {
      if ( *((_DWORD *)Value + 10) )
      {
        v22 = (ULARGE_INTEGER *)Value;
        _InterlockedAdd(Value + 2, 1u);
        goto LABEL_21;
      }
      v40 = 0;
      ThreadFlags = -2147467259;
      v23 = 0;
    }
    else
    {
      v37 = (ULARGE_INTEGER *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v37 )
      {
        v37[1].LowPart = 1;
        v37->QuadPart = (ULONGLONG)&CCachedSTAObject::`vftable';
        v37[3].LowPart = 0;
        v37[4].QuadPart = 0LL;
        v37[5].LowPart = 0;
        v37[2].QuadPart = 0LL;
      }
      else
      {
        v37 = 0LL;
      }
      if ( v37 )
      {
        ThreadFlags = CCachedSTAObject::InitializeCachedObject(v37, v21);
        if ( ThreadFlags >= 0 )
        {
          TlsSetValue(v21, v37);
          v22 = v37;
          _InterlockedIncrement((volatile signed __int32 *)&v37[1]);
          ThreadFlags = 1;
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v37[1], 0xFFFFFFFF) == 1 )
          CZeroInitNew::operator delete(v37);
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
          v44 = 0LL;
          QuadPart = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v22[4].QuadPart;
          if ( QuadPart )
            ThreadFlags = (**QuadPart)(QuadPart, &GUID_69bd8647_874f_4808_9b36_e8012d8560dd, &v44);
          else
            ThreadFlags = 1;
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v22[1], 0xFFFFFFFF) == 1 )
          CZeroInitNew::operator delete(v22);
        goto LABEL_28;
      }
      goto LABEL_77;
    }
LABEL_21:
    v40 = v23;
    goto LABEL_22;
  }
  ThreadFlags = -2147467259;
LABEL_32:
  v26 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v26);
  v27 = *(_QWORD *)(v42 + 56);
  v28 = (v14 & 3) - 1;
  if ( v28 )
  {
    if ( v28 == 1 )
      CoTaskMemFree(pv[1]);
  }
  else if ( v27 && pv[1] )
  {
    LookupItemInHashTable(v27, pv[1], 2LL);
  }
  v29 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v29);
  if ( ThreadFlags < 0 )
    goto LABEL_37;
  v38 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v38);
  if ( *((CIconCache **)this + 3) == g_pIconCache )
  {
    v31 = CreateIconFromBitmap(*((_DWORD *)this + 9), (HBITMAP)ho, &v47);
    if ( v31 >= 0 )
    {
      v31 = ((__int64 (__fastcall *)(struct IImageList2 *, _QWORD, HICON, unsigned int *))a2->lpVtbl->ReplaceIcon)(
              a2,
              v49,
              v47,
              &v49);
      DestroyIcon(v47);
    }
  }
  else
  {
    v31 = -2147467259;
  }
  v39 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v39);
  DeleteObject(ho);
  if ( v31 < 0 )
  {
LABEL_37:
    v30 = CIconCache::ExtractIconW(
            *((CIconCache **)this + 3),
            i,
            *((_DWORD *)this + 9),
            *((_DWORD *)this + 8) == 4,
            &hIcon);
    v31 = v30;
    if ( v30 >= 0 )
    {
      if ( !v30 )
        CIconCache::SaveIcon(*((CIconCache **)this + 3), i, *((_DWORD *)this + 9), hIcon);
      v32 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
      EnterCriticalSection(v32);
      if ( *((CIconCache **)this + 3) == g_pIconCache )
        v31 = ((__int64 (__fastcall *)(struct IImageList2 *, _QWORD, HICON, int *))a2->lpVtbl->ReplaceIcon)(
                a2,
                (unsigned int)i,
                hIcon,
                &i);
      else
        v31 = -2147467259;
      v33 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
      LeaveCriticalSection(v33);
      DestroyIcon(hIcon);
    }
  }
  return (unsigned int)v31;
}
