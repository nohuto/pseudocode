/*
 * XREFs of sub_18002FD60 @ 0x18002FD60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006740 @ 0x180006740 (sub_180006740.c)
 *     sub_180006788 @ 0x180006788 (sub_180006788.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18002FD60(__int64 a1, __int64 a2, void **a3)
{
  HRESULT v5; // edi
  void *v6; // rax
  void *v7; // rbx
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

  v5 = -2147024882;
  v6 = (void *)sub_180040F50(0xC8uLL);
  ppv = v6;
  if ( v6 )
    v7 = (void *)sub_180006788((__int64)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &pqit, &stru_1805FFB48, &ppv);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 40LL))(ppv, a2);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      if ( v5 >= 0 )
        v5 = QISearch(v7, &pqit, &stru_1805F3670, a3);
    }
    sub_180006740((volatile signed __int32 *)v7);
  }
  return (unsigned int)v5;
}
