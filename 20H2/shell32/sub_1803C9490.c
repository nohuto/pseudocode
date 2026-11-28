/*
 * XREFs of sub_1803C9490 @ 0x1803C9490
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803C9490(__int64 a1, LPWSTR *a2)
{
  int v3; // ebx
  __int64 (__fastcall ***v4)(_QWORD, const IID *, __int64 *); // rcx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = -2147467259;
  if ( *(_QWORD *)(a1 + 168) )
  {
    return (unsigned int)SHStrDupW(*(LPCWSTR *)(a1 + 168), a2);
  }
  else
  {
    v4 = *(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 144);
    if ( v4 )
    {
      v3 = (**v4)(v4, &stru_1805F3690, &v6);
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(__int64, LPWSTR *))(*(_QWORD *)v6 + 64LL))(v6, a2);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
  }
  return (unsigned int)v3;
}
