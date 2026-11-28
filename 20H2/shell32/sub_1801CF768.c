/*
 * XREFs of sub_1801CF768 @ 0x1801CF768
 * Callers:
 *     sub_1801CF5A0 @ 0x1801CF5A0 (sub_1801CF5A0.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B3C @ 0x1801D9B3C (sub_1801D9B3C.c)
 *     sub_18021BBEC @ 0x18021BBEC (sub_18021BBEC.c)
 */

__int64 __fastcall sub_1801CF768(__int64 a1, const ITEMIDLIST *a2, int a3, int a4)
{
  HRESULT v8; // ebx
  void *ppv; // [rsp+40h] [rbp-28h] BYREF

  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
    sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 2), 31LL, &unk_180625B38);
  v8 = SHCreateItemFromIDList(a2, &stru_1805F46A0, &ppv);
  if ( v8 >= 0 )
  {
    v8 = sub_18021BBEC(
           2 - (unsigned int)(a4 != 0),
           a3,
           0,
           (_DWORD)ppv,
           a4 == 0 ? 0x20000 : 0,
           *(_QWORD *)(a1 + 704),
           0LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v8;
}
