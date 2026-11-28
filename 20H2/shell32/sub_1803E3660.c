/*
 * XREFs of sub_1803E3660 @ 0x1803E3660
 * Callers:
 *     sub_1803DDB60 @ 0x1803DDB60 (sub_1803DDB60.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803D9F8C @ 0x1803D9F8C (sub_1803D9F8C.c)
 *     sub_1804A00AC @ 0x1804A00AC (sub_1804A00AC.c)
 *     sub_1804A0148 @ 0x1804A0148 (sub_1804A0148.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803E3660(__int64 a1, __int64 *a2)
{
  __int64 (__fastcall *v4)(__int64, void *, const IID *, __int64 *); // rbx
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // eax
  __int64 v10; // rax
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  int v13; // [rsp+38h] [rbp-18h] BYREF

  *a2 = 0LL;
  v12 = 0LL;
  v4 = *(__int64 (__fastcall **)(__int64, void *, const IID *, __int64 *))(*(_QWORD *)a1 + 72LL);
  sub_18001D3AC(&v12);
  v5 = v4(a1, &unk_18063ACD8, &stru_1805F4700, &v12);
  if ( v5 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v12 + 48LL))(v12, 1610612736LL, &v13) >= 0
      && (v13 & 0x60000000) == 0x60000000 )
    {
      v9 = sub_1803D9F8C(v12, v6, v7, v8, a2);
    }
    else
    {
      if ( !(unsigned int)sub_1804A0148(v12) )
      {
        v10 = v12;
        v12 = 0LL;
        *a2 = v10;
        goto LABEL_9;
      }
      v9 = sub_1804A00AC(v12, a2);
    }
    v5 = v9;
  }
LABEL_9:
  sub_18001D3AC(&v12);
  return (unsigned int)v5;
}
