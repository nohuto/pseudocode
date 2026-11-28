/*
 * XREFs of sub_1804765C4 @ 0x1804765C4
 * Callers:
 *     sub_180477960 @ 0x180477960 (sub_180477960.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804765C4(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // rdi
  HRESULT v7; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-38h] BYREF

  v3 = (_QWORD *)(a2 + 8);
  if ( *(_QWORD *)(a2 + 8) )
  {
    v7 = 0;
  }
  else if ( *(_DWORD *)(a2 + 24) )
  {
    v7 = CoCreateInstance(&stru_180601F00, 0LL, 3u, &stru_1805FFB48, &ppv);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 8) + 40LL))(
             *(_QWORD *)(a1 + 8),
             *(_QWORD *)(a2 + 16),
             0LL,
             0LL);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 40LL))(ppv, *(_QWORD *)(a1 + 8));
        if ( v7 >= 0 )
          v7 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, _QWORD *))ppv)(ppv, &stru_1805F6628, v3);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  else
  {
    v7 = -2147467259;
  }
  *a3 = *v3;
  if ( v7 >= 0 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 8LL))(*v3);
    return 0;
  }
  return (unsigned int)v7;
}
