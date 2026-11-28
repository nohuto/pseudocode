/*
 * XREFs of ?GetLocationDisplayName@@YAJPEAUIRecycleBin@@PEAGI@Z @ 0x180453790
 * Callers:
 *     ?_InsertItemsIntoListView@CLocalRecycleBinPropDlg@@AEAAXXZ @ 0x180454130 (-_InsertItemsIntoListView@CLocalRecycleBinPropDlg@@AEAAXXZ.c)
 * Callees:
 *     SHGetFileInfoW @ 0x1800407FC (SHGetFileInfoW.c)
 *     ResultFromKnownLastError @ 0x180047718 (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall GetLocationDisplayName(struct IRecycleBin *a1, char *a2)
{
  int result; // eax
  UINT v4; // r9d
  SHFILEINFOW psfi; // [rsp+30h] [rbp-4E8h] BYREF
  WCHAR pszPath[264]; // [rsp+2F0h] [rbp-228h] BYREF

  result = (*(__int64 (__fastcall **)(struct IRecycleBin *, WCHAR *, __int64))(*(_QWORD *)a1 + 160LL))(
             a1,
             pszPath,
             260LL);
  if ( result >= 0 )
  {
    if ( SHGetFileInfoW(pszPath, 0x10u, &psfi, v4, 0x210u) )
      return StringCchCopyW(a2, 260LL, (char *)psfi.szDisplayName);
    else
      return ResultFromKnownLastError();
  }
  return result;
}
