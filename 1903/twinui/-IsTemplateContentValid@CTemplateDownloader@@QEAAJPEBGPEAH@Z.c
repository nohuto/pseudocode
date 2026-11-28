/*
 * XREFs of ?IsTemplateContentValid@CTemplateDownloader@@QEAAJPEBGPEAH@Z @ 0x1801BB6C0
 * Callers:
 *     ?IsTemplateContentValid@CConnectedSearchShellService@@UEAAJPEBGPEAH@Z @ 0x1801AD470 (-IsTemplateContentValid@CConnectedSearchShellService@@UEAAJPEBGPEAH@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034D60 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070378 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x1801B8D84 (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 */

__int64 __fastcall CTemplateDownloader::IsTemplateContentValid(
        CTemplateDownloader *this,
        wchar_t *pszTemplateId,
        int *pfValid)
{
  const CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper *v6; // rdx
  const CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper *v7; // rdx
  int v8; // ebx
  wchar_t *piElem; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int64 nIndex; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockShared srwTemplatesLock; // [rsp+50h] [rbp+18h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(&srwTemplatesLock, &this->_srwTemplatesLock.SRWLock_);
  piElem = pszTemplateId;
  v8 = 0;
  if ( (int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
              &this->_sprgSystemTemplates,
              v6,
              (LPCWCH *)&piElem,
              &nIndex) >= 0
    || (piElem = pszTemplateId,
        (int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
               &this->_sprgValidatedTemplates,
               v7,
               (LPCWCH *)&piElem,
               &nIndex) >= 0) )
  {
    v8 = 1;
  }
  *pfValid = v8;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&srwTemplatesLock);
  return 0LL;
}
