/*
 * XREFs of sub_18054CF10 @ 0x18054CF10
 * Callers:
 *     sub_18054AED0 @ 0x18054AED0 (sub_18054AED0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18053EAA0 @ 0x18053EAA0 (sub_18053EAA0.c)
 */

__int64 __fastcall sub_18054CF10(__int64 a1, IUnknown *a2, const ITEMIDLIST *a3)
{
  __int64 *v5; // rsi
  unsigned int v6; // ebp
  _DWORD *v7; // rax
  _DWORD *v8; // rbx
  unsigned int v10; // [rsp+20h] [rbp-28h] BYREF

  v5 = (__int64 *)(a1 + 520);
  v6 = sub_18053EAA0((_BYTE *)a1, a2, a3);
  sub_1800444F8(v5);
  if ( a2 )
    ((void (__fastcall *)(IUnknown *, const IID *, __int64))a2->lpVtbl->QueryInterface)(a2, &stru_1805FC490, a1 + 520);
  if ( *v5 )
  {
    if ( (*(_DWORD *)(a1 + 424) & 0x200) != 0
      && (*(int (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)*v5 + 128LL))(*v5, 0LL, &v10) >= 0 )
    {
      v7 = sub_180040F50(0x38uLL);
      v8 = v7;
      if ( v7 )
      {
        *v7 = 56;
        v7[1] = 16;
        if ( (*(int (__fastcall **)(__int64, _QWORD, _DWORD *))(*(_QWORD *)*v5 + 144LL))(*v5, v10, v7) >= 0 )
          *(_DWORD *)(a1 + 540) = v8[12];
        sub_180111ECC(v8);
      }
    }
  }
  return v6;
}
