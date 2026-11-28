/*
 * XREFs of ?GetKnownFolderTarget@CKnownFoldersFilter@@QEAA?AU_GUID@@AEBU2@@Z @ 0x180432EB0
 * Callers:
 *     ?ShouldShowInstanceFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z @ 0x180433348 (-ShouldShowInstanceFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z.c)
 * Callees:
 *     ?SHRegGetGUID@@YAJPEAUHKEY__@@PEBG1PEAU_GUID@@@Z @ 0x1800295B0 (-SHRegGetGUID@@YAJPEAUHKEY__@@PEBG1PEAU_GUID@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18009A040 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

struct _GUID *__fastcall CKnownFoldersFilter::GetKnownFolderTarget(
        CKnownFoldersFilter *this,
        struct _GUID *__return_ptr retstr,
        const struct _GUID *a3)
{
  OLECHAR sz[40]; // [rsp+20h] [rbp-278h] BYREF
  unsigned __int16 v6[264]; // [rsp+70h] [rbp-228h] BYREF

  StringFromGUID2(a3, sz, 39);
  StringCchPrintfW(v6, 260LL, L"CLSID\\%s\\Instance\\InitPropertyBag", sz);
  if ( SHRegGetGUID(HKEY_CLASSES_ROOT, v6, L"TargetKnownFolder", retstr) < 0 )
    *retstr = GUID_NULL;
  return retstr;
}
