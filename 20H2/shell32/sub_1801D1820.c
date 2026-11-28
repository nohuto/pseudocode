/*
 * XREFs of sub_1801D1820 @ 0x1801D1820
 * Callers:
 *     sub_1801CAB40 @ 0x1801CAB40 (sub_1801CAB40.c)
 * Callees:
 *     sub_180045DDC @ 0x180045DDC (sub_180045DDC.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_1800FCC4C @ 0x1800FCC4C (sub_1800FCC4C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18021A264 @ 0x18021A264 (sub_18021A264.c)
 *     sub_18039C7F4 @ 0x18039C7F4 (sub_18039C7F4.c)
 */

__int64 __fastcall sub_1801D1820(LPCITEMIDLIST pidl, _WORD *a2, __int64 a3)
{
  int v5; // ebx
  __int64 v6; // rdi
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  void *ppv; // [rsp+28h] [rbp-30h] BYREF

  *a2 = 0;
  if ( (int)sub_18021A264(pidl, &stru_180601BF0, a3, &ppv) >= 0
    || (v5 = SHCreateItemFromIDList(pidl, &stru_1805F46A0, &ppv), v5 >= 0) )
  {
    v5 = sub_18039C7F4(ppv, &v8);
    if ( v5 >= 0 )
    {
      v6 = v8;
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 392LL))(v8) )
        v5 = sub_1800FCC4C(v6, a2);
      else
        v5 = -2147467259;
      sub_180045DDC(v6);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
