/*
 * XREFs of ?IsTemplateContentValid@CTemplateDownloader@@QEAAJPEBGPEAH@Z @ 0x1801BA170
 * Callers:
 *     ?IsTemplateContentValid@CConnectedSearchShellService@@UEAAJPEBGPEAH@Z @ 0x1801ABF00 (-IsTemplateContentValid@CConnectedSearchShellService@@UEAAJPEBGPEAH@Z.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FAB8 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078BA0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x1801B7834 (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 */

__int64 __fastcall CTemplateDownloader::IsTemplateContentValid(RTL_SRWLOCK *this, const WCHAR *a2, int *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rdx
  int v8; // ebx
  LPCWCH v10; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int64 v11; // [rsp+48h] [rbp+10h] BYREF
  RTL_SRWLOCK *v12; // [rsp+50h] [rbp+18h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v12, this + 21);
  v10 = a2;
  v8 = 0;
  if ( (int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
              &this[26].Ptr,
              v6,
              &v10,
              &v11) >= 0
    || (v10 = a2,
        (int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
               &this[30].Ptr,
               v7,
               &v10,
               &v11) >= 0) )
  {
    v8 = 1;
  }
  *a3 = v8;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v12);
  return 0LL;
}
