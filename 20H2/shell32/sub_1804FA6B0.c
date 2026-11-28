/*
 * XREFs of sub_1804FA6B0 @ 0x1804FA6B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804F0A70 @ 0x1804F0A70 (sub_1804F0A70.c)
 *     sub_1804F7920 @ 0x1804F7920 (sub_1804F7920.c)
 *     sub_1804F79F8 @ 0x1804F79F8 (sub_1804F79F8.c)
 *     sub_1804F7B60 @ 0x1804F7B60 (sub_1804F7B60.c)
 */

__int64 __fastcall sub_1804FA6B0(__int64 a1, int a2)
{
  unsigned int v2; // edi
  int v4; // edx
  int v5; // edx
  int v6; // edx
  void (*v7)(void); // rax
  int v8; // edx
  __int64 v10; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( !a2 )
  {
    if ( (int)sub_1804F0A70(a1, (__int64)&stru_1805F46A0, &v10) < 0 )
      return v2;
    sub_1804F7B60(*(_DWORD **)(a1 + 64), v10, 0, 1);
    v7 = *(void (**)(void))(*(_QWORD *)v10 + 16LL);
LABEL_17:
    v7();
    return v2;
  }
  v4 = a2 - 1;
  if ( !v4 )
  {
    if ( (int)sub_1804F0A70(a1, (__int64)&stru_1805F46A0, &v10) < 0 )
      return v2;
    sub_1804F79F8(*(__int64 **)(a1 + 64), v10);
LABEL_9:
    v7 = *(void (**)(void))(*(_QWORD *)v10 + 16LL);
    goto LABEL_17;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v8 = 1;
    goto LABEL_12;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v8 = 0;
LABEL_12:
    sub_1804F7920(*(_QWORD *)(a1 + 64), v8);
    return v2;
  }
  if ( v6 == 1 )
  {
    if ( (int)sub_1804F0A70(a1, (__int64)&stru_1805F46A0, &v10) < 0 )
      return v2;
    sub_1804F7B60(*(_DWORD **)(a1 + 64), v10, 1u, 1);
    goto LABEL_9;
  }
  return (unsigned int)-2147467259;
}
