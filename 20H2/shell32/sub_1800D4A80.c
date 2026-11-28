/*
 * XREFs of sub_1800D4A80 @ 0x1800D4A80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800D4B70 @ 0x1800D4B70 (sub_1800D4B70.c)
 *     sub_1800D4BA0 @ 0x1800D4BA0 (sub_1800D4BA0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D4A80(__int64 a1, __int64 a2, _QWORD *a3)
{
  LPVOID v5; // rax
  void *v6; // rbx
  HRESULT v7; // edi
  __int64 (__fastcall ***v8)(void *, __int64, _QWORD *); // rcx
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = sub_180040F50(0x48uLL);
  if ( v5 )
    v6 = (void *)sub_1800D4BA0(v5);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v7 = QISearch(v6, &stru_1805A2170, &stru_1805FEC00, &ppv);
    sub_1800D4B70(v6);
    v8 = (__int64 (__fastcall ***)(void *, __int64, _QWORD *))ppv;
  }
  else
  {
    v8 = 0LL;
    v7 = -2147024882;
    ppv = 0LL;
  }
  if ( v7 >= 0 )
  {
    v7 = (**v8)(v8, a2, a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v7;
}
