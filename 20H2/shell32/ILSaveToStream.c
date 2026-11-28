/*
 * XREFs of ILSaveToStream @ 0x180274B00
 * Callers:
 *     sub_1800D9658 @ 0x1800D9658 (sub_1800D9658.c)
 *     sub_1803EBAF0 @ 0x1803EBAF0 (sub_1803EBAF0.c)
 *     sub_1803EBC20 @ 0x1803EBC20 (sub_1803EBC20.c)
 *     sub_1804BFD80 @ 0x1804BFD80 (sub_1804BFD80.c)
 *     sub_18056AAC0 @ 0x18056AAC0 (sub_18056AAC0.c)
 * Callees:
 *     sub_18004C818 @ 0x18004C818 (sub_18004C818.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall ILSaveToStream(IStream *pstm, LPCITEMIDLIST pidl)
{
  HRESULT result; // eax
  unsigned int v5; // [rsp+30h] [rbp-18h] BYREF

  v5 = sub_18004C818(pidl, 0LL);
  if ( v5 > 0xFFFF )
    return -2147317563;
  result = ((__int64 (__fastcall *)(IStream *, unsigned int *, __int64))pstm->lpVtbl->Write)(pstm, &v5, 2LL);
  if ( result >= 0 )
  {
    if ( v5 )
      return ((__int64 (__fastcall *)(IStream *, LPCITEMIDLIST, _QWORD, _QWORD))pstm->lpVtbl->Write)(
               pstm,
               pidl,
               v5,
               0LL);
  }
  return result;
}
