/*
 * XREFs of ?_TallyStagedFiles@CCDBurn@@AEAAJXZ @ 0x1801B9040
 * Callers:
 *     ?_BurnThread@CCDBurn@@CAKPEAX@Z @ 0x1801AEB50 (-_BurnThread@CCDBurn@@CAKPEAX@Z.c)
 * Callees:
 *     SHBindToObject @ 0x18005A1C0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetIDListForStagingFolder@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801B3984 (-_GetIDListForStagingFolder@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CCDBurn::_TallyStagedFiles(CCDBurn *this)
{
  HRESULT IDListForStagingFolder; // ebx
  void *v4; // [rsp+30h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-20h] BYREF
  void *ppv; // [rsp+40h] [rbp-18h] BYREF

  IDListForStagingFolder = SHCoCreateInstance(
                             0LL,
                             &CLSID_NamespaceWalker,
                             0LL,
                             &GUID_57ced8a7_3f4a_432c_9350_30f24483f74f,
                             &ppv);
  if ( IDListForStagingFolder >= 0 )
  {
    IDListForStagingFolder = CCDBurn::_GetIDListForStagingFolder(
                               (const unsigned __int16 *)this + 66,
                               (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
    if ( IDListForStagingFolder >= 0 )
    {
      IDListForStagingFolder = SHBindToObject(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v4);
      if ( IDListForStagingFolder >= 0 )
      {
        *((_QWORD *)this + 92) = 0LL;
        IDListForStagingFolder = (*(__int64 (__fastcall **)(void *, void *, __int64))(*(_QWORD *)ppv + 24LL))(
                                   ppv,
                                   v4,
                                   4LL);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
      }
      CoTaskMemFree((LPVOID)pidl);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)IDListForStagingFolder;
}
