/*
 * XREFs of ?DataObj_ShouldCopyWithProgress@@YAHPEAUIDataObject@@PEAUIStream@@PEBUPROGRESSINFO@@@Z @ 0x180410EC8
 * Callers:
 *     DataObj_SaveToFile @ 0x180411094 (DataObj_SaveToFile.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     IUnknown_SupportsInterface @ 0x180411610 (IUnknown_SupportsInterface.c)
 */

_BOOL8 __fastcall DataObj_ShouldCopyWithProgress(
        struct IDataObject *a1,
        struct IStream *a2,
        const struct PROGRESSINFO *a3)
{
  _BYTE v6[80]; // [rsp+20h] [rbp-68h] BYREF

  return *((_QWORD *)a3 + 2)
      || !FindWindowW(L"VslToolTipWindow", 0LL)
      || (unsigned int)IUnknown_SupportsInterface(a1, &IID_IDataObjectAsyncCapability)
      || (unsigned int)IUnknown_SupportsInterface(a1, &IID_IPersist)
      || ((unsigned int (__fastcall *)(struct IStream *, _BYTE *, __int64))a2->lpVtbl->Stat)(a2, v6, 1LL) != -2147467263;
}
