/*
 * XREFs of sub_1803E6AE0 @ 0x1803E6AE0
 * Callers:
 *     sub_1803E7570 @ 0x1803E7570 (sub_1803E7570.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180236548 @ 0x180236548 (sub_180236548.c)
 *     sub_1803E6980 @ 0x1803E6980 (sub_1803E6980.c)
 */

__int64 __fastcall sub_1803E6AE0(void (__fastcall ***a1)(__int64, void *, __int64 *))
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // edx
  void (__fastcall **v5)(__int64, void *, __int64 *); // rax
  void (__fastcall *v6)(__int64, void *, __int64 *); // rbx
  int v8; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9; // [rsp+38h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-20h] BYREF
  DWORD dwindex; // [rsp+48h] [rbp-18h] BYREF
  HANDLE pHandles; // [rsp+50h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]

  v9 = 0LL;
  sub_180236548(&v9);
  v2 = sub_1803E6980(&v9);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 1404;
LABEL_7:
    sub_18006CA9C((int)retaddr, v4, (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h", v2);
    goto LABEL_11;
  }
  v2 = ((__int64 (__fastcall *)(void (__fastcall ***)(__int64, void *, __int64 *), __int64))(*a1)[6])(a1, v9);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 1405;
    goto LABEL_7;
  }
  pHandles = *(HANDLE *)(v9 + 56);
  v2 = CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &pHandles, &dwindex);
  v8 = v2;
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 1417;
    goto LABEL_7;
  }
  if ( *(_DWORD *)(v9 + 48) == 1 )
  {
    v3 = 0;
  }
  else
  {
    v5 = *a1;
    v10 = 0LL;
    v6 = *v5;
    sub_18001D3AC(&v10);
    v6((__int64)a1, &unk_18062AAD0, &v10);
    v8 = -2147418113;
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 64LL))(v10, &v8);
    v3 = v8;
    sub_18001D3AC(&v10);
  }
LABEL_11:
  sub_180236548(&v9);
  return v3;
}
