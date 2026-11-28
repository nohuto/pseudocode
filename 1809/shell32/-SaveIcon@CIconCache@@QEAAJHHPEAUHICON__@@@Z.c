/*
 * XREFs of ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x18005A240
 * Callers:
 *     ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x1800582C0 (-ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z.c)
 * Callees:
 *     GetThreadIconCache @ 0x180055C8C (GetThreadIconCache.c)
 *     ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z @ 0x1800598B0 (-_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z.c)
 *     ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z @ 0x18005A52C (-CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180094E18 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     AddHashItem @ 0x1800A71D0 (AddHashItem.c)
 *     LookupItemInHashTable @ 0x1800A71F0 (LookupItemInHashTable.c)
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconCache::SaveIcon(CIconCache *this, int a2, unsigned int a3, HICON a4)
{
  _RTL_CRITICAL_SECTION *v8; // rax
  struct _DSA *v9; // rcx
  signed int ThreadIconCache; // edi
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
  __int64 v21; // rcx
  _RTL_CRITICAL_SECTION *v22; // rax
  __int64 v23; // rcx
  int v24; // ebx
  _RTL_CRITICAL_SECTION *v25; // rax
  HGDIOBJ ho; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v28; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v30; // [rsp+50h] [rbp-B0h]
  struct WTS_THUMBNAILID v31; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR DestStr[264]; // [rsp+70h] [rbp-90h] BYREF

  v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v8);
  v9 = (struct _DSA *)*((_QWORD *)this + 5);
  pv[0] = 0LL;
  pv[1] = 0LL;
  ThreadIconCache = -2147467259;
  v30 = 0LL;
  ItemPtr = g_pfn_DSA_GetItemPtr(v9, a2);
  if ( !ItemPtr )
    goto LABEL_27;
  ThreadIconCache = 0;
  v12 = (struct _HashTable **)*((_QWORD *)this + 7);
  v13 = *((_QWORD *)ItemPtr + 2);
  v14 = _mm_cvtsi128_si32(*(__m128i *)ItemPtr);
  *(_OWORD *)pv = *(_OWORD *)ItemPtr;
  v30 = v13;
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
    ThreadIconCache = v19 == 0LL ? 0x8007000E : 0;
    goto LABEL_10;
  }
  if ( (v14 & 3) == 2 )
  {
    ThreadIconCache = SHILClone(
                        *((const struct _ITEMIDLIST_RELATIVE **)ItemPtr + 1),
                        (struct _ITEMIDLIST_RELATIVE **)&pv[1]);
LABEL_27:
    v14 = (char)pv[0];
  }
LABEL_10:
  v20 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v20);
  if ( ThreadIconCache >= 0 )
  {
    *(_QWORD *)v31.rgbKey = 0LL;
    *(_QWORD *)&v31.rgbKey[8] = 0LL;
    if ( (v14 & 3) != 0 && (v14 & 3u) <= 2 )
    {
      ThreadIconCache = _ComputeThumbailIDFromRecoveryEntry((const struct RECOVERY_ENTRY *)pv, &v31);
      if ( ThreadIconCache >= 0 )
      {
        ThreadIconCache = GetThreadIconCache(v21, &v28);
        if ( ThreadIconCache >= 0 )
        {
          ThreadIconCache = CreateBitmapFromIconWithAlpha(a4, a3, (HBITMAP *)&ho);
          if ( ThreadIconCache >= 0 )
          {
            ThreadIconCache = (*(__int64 (__fastcall **)(__int64, struct WTS_THUMBNAILID *, _QWORD, HGDIOBJ))(*(_QWORD *)v28 + 24LL))(
                                v28,
                                &v31,
                                a3,
                                ho);
            DeleteObject(ho);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
        }
      }
      v14 = (char)pv[0];
    }
    else
    {
      ThreadIconCache = -2147467259;
    }
  }
  v22 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v22);
  v23 = *((_QWORD *)this + 7);
  v24 = (v14 & 3) - 1;
  if ( v24 )
  {
    if ( v24 == 1 )
      CoTaskMemFree(pv[1]);
  }
  else if ( v23 && pv[1] )
  {
    LookupItemInHashTable(v23, pv[1], 2LL);
  }
  v25 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v25);
  return (unsigned int)ThreadIconCache;
}
