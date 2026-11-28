/*
 * XREFs of ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x18005ECB4
 * Callers:
 *     ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x18005CE00 (-ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z.c)
 * Callees:
 *     ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z @ 0x18005F7D0 (-_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z.c)
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x1800604D4 (-Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z.c)
 *     ?CloneFrom@RECOVERY_ENTRY@@QEAAJPEAPEAU_HashTable@@PEBU1@@Z @ 0x180060510 (-CloneFrom@RECOVERY_ENTRY@@QEAAJPEAPEAU_HashTable@@PEBU1@@Z.c)
 *     GetThreadIconCache @ 0x180060D34 (GetThreadIconCache.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z @ 0x180095818 (-CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconCache::SaveIcon(CIconCache *this, int a2, unsigned int a3, HICON a4)
{
  _RTL_CRITICAL_SECTION *v8; // rax
  struct _DSA *v9; // rcx
  char v10; // si
  int ThreadIconCache; // edi
  const struct RECOVERY_ENTRY *ItemPtr; // rax
  int v13; // eax
  _RTL_CRITICAL_SECTION *v14; // rax
  unsigned int v15; // esi
  __int64 v16; // rcx
  _RTL_CRITICAL_SECTION *v17; // rax
  _RTL_CRITICAL_SECTION *v18; // rax
  HGDIOBJ ho; // [rsp+30h] [rbp-40h] BYREF
  __int64 v21; // [rsp+38h] [rbp-38h] BYREF
  struct WTS_THUMBNAILID v22; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v23[3]; // [rsp+50h] [rbp-20h] BYREF

  v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v8);
  v9 = (struct _DSA *)*((_QWORD *)this + 5);
  v10 = 0;
  memset(v23, 0, sizeof(v23));
  ThreadIconCache = -2147467259;
  ItemPtr = (const struct RECOVERY_ENTRY *)g_pfn_DSA_GetItemPtr(v9, a2);
  if ( ItemPtr )
  {
    v13 = RECOVERY_ENTRY::CloneFrom((RECOVERY_ENTRY *)v23, *((struct _HashTable ***)this + 7), ItemPtr);
    v10 = v23[0];
    ThreadIconCache = v13;
  }
  v14 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v14);
  if ( ThreadIconCache >= 0 )
  {
    *(_QWORD *)v22.rgbKey = 0LL;
    *(_QWORD *)&v22.rgbKey[8] = 0LL;
    v15 = v10 & 3;
    if ( v15 && v15 <= 2 )
    {
      ThreadIconCache = _ComputeThumbailIDFromRecoveryEntry((const struct RECOVERY_ENTRY *)v23, &v22);
      if ( ThreadIconCache >= 0 )
      {
        ThreadIconCache = GetThreadIconCache(v16, &v21);
        if ( ThreadIconCache >= 0 )
        {
          ThreadIconCache = CreateBitmapFromIconWithAlpha(a4, a3, (HBITMAP *)&ho);
          if ( ThreadIconCache >= 0 )
          {
            ThreadIconCache = (*(__int64 (__fastcall **)(__int64, struct WTS_THUMBNAILID *, _QWORD, HGDIOBJ))(*(_QWORD *)v21 + 24LL))(
                                v21,
                                &v22,
                                a3,
                                ho);
            DeleteObject(ho);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
        }
      }
    }
    else
    {
      ThreadIconCache = -2147467259;
    }
  }
  v17 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v17);
  RECOVERY_ENTRY::Destruct((RECOVERY_ENTRY *)v23, *((struct _HashTable ***)this + 7));
  v18 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v18);
  return (unsigned int)ThreadIconCache;
}
