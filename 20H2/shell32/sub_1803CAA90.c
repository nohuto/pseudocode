/*
 * XREFs of sub_1803CAA90 @ 0x1803CAA90
 * Callers:
 *     sub_180134E40 @ 0x180134E40 (sub_180134E40.c)
 *     sub_180134E50 @ 0x180134E50 (sub_180134E50.c)
 *     sub_180134E60 @ 0x180134E60 (sub_180134E60.c)
 *     sub_180134E70 @ 0x180134E70 (sub_180134E70.c)
 *     sub_180134E80 @ 0x180134E80 (sub_180134E80.c)
 *     sub_180134E90 @ 0x180134E90 (sub_180134E90.c)
 *     sub_180134EA0 @ 0x180134EA0 (sub_180134EA0.c)
 *     sub_180134EB0 @ 0x180134EB0 (sub_180134EB0.c)
 *     sub_180134EC0 @ 0x180134EC0 (sub_180134EC0.c)
 *     sub_180134ED0 @ 0x180134ED0 (sub_180134ED0.c)
 *     sub_180134EE0 @ 0x180134EE0 (sub_180134EE0.c)
 *     sub_180134EF0 @ 0x180134EF0 (sub_180134EF0.c)
 *     sub_180134F00 @ 0x180134F00 (sub_180134F00.c)
 *     sub_180134F10 @ 0x180134F10 (sub_180134F10.c)
 *     sub_180134F20 @ 0x180134F20 (sub_180134F20.c)
 *     sub_1803C8EA0 @ 0x1803C8EA0 (sub_1803C8EA0.c)
 *     sub_1803CC1D0 @ 0x1803CC1D0 (sub_1803CC1D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803CBC90 @ 0x1803CBC90 (sub_1803CBC90.c)
 */

__int64 __fastcall sub_1803CAA90(void *that, IID *riid, void **ppv)
{
  __int64 v5; // rax
  HRESULT v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF

  *ppv = 0LL;
  v5 = *(_QWORD *)&riid->Data1 - 0x422B93D1711B2CFDLL;
  if ( *(_QWORD *)&riid->Data1 == 0x422B93D1711B2CFDLL )
    v5 = *(_QWORD *)riid->Data4 - 0x49243F92BE69F4BDLL;
  if ( v5 )
  {
    return (unsigned int)QISearch(that, &stru_1805D6A50, riid, ppv);
  }
  else
  {
    v7 = sub_1803CBC90(that, &stru_1805FCBF8, &v9);
    if ( v7 >= 0 )
    {
      v7 = QISearch(that, &stru_1805D6A50, riid, ppv);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return (unsigned int)v7;
}
