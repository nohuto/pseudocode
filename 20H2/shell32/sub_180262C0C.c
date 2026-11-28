/*
 * XREFs of sub_180262C0C @ 0x180262C0C
 * Callers:
 *     sub_180260BCC @ 0x180260BCC (sub_180260BCC.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHGetItemFromObject @ 0x1800C8580 (SHGetItemFromObject.c)
 *     sub_1800D64F8 @ 0x1800D64F8 (sub_1800D64F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180262C0C(IUnknown *punk, char a2, __int64 a3)
{
  HRESULT v6; // ebx
  __int64 v7; // rdx
  int v8; // edi
  int v9; // edi
  int v10; // edi
  IUnknown *punka; // [rsp+30h] [rbp-30h] BYREF
  void *ppv; // [rsp+38h] [rbp-28h] BYREF
  __int64 v14; // [rsp+40h] [rbp-20h] BYREF
  int v15; // [rsp+48h] [rbp-18h] BYREF

  punka = 0LL;
  sub_18001D3AC((__int64 *)&punka);
  v6 = sub_1800D64F8(punk, (IID *)&stru_1805F62C0, (void **)&punka);
  if ( v6 >= 0 )
  {
    v14 = 0LL;
    if ( (a2 & 0x10) != 0
      && (sub_18001D3AC(&v14),
          ((__int64 (__fastcall *)(IUnknown *, const IID *, __int64 *))punka->lpVtbl->QueryInterface)(
            punka,
            &stru_1805FDD10,
            &v14) >= 0)
      && (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v14 + 56LL))(v14, 1LL, &v15) >= 0
      && v15 )
    {
      v7 = 2147483649LL;
    }
    else
    {
      v8 = a2 & 0xF;
      if ( !v8 )
      {
        v6 = -2147467259;
        goto LABEL_19;
      }
      v9 = v8 - 1;
      if ( !v9 )
      {
        ppv = 0LL;
        sub_18001DEC0((__int64 *)&ppv);
        v6 = SHGetItemFromObject(punka, &stru_1805F46A0, &ppv);
        if ( v6 >= 0 )
          v6 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, const IID *, __int64))(*(_QWORD *)ppv + 24LL))(
                 ppv,
                 0LL,
                 &unk_1805F6618,
                 &stru_1805F4A18,
                 a3);
        sub_18001DEC0((__int64 *)&ppv);
        goto LABEL_19;
      }
      v10 = v9 - 1;
      if ( v10 )
      {
        if ( v10 != 2 )
        {
          v6 = -2147024809;
LABEL_19:
          sub_18001D3AC(&v14);
          goto LABEL_20;
        }
        v7 = 0LL;
      }
      else
      {
        v7 = 2147483650LL;
      }
    }
    v6 = ((__int64 (__fastcall *)(IUnknown *, __int64, const IID *, __int64))punka->lpVtbl[5].QueryInterface)(
           punka,
           v7,
           &stru_1805F4A18,
           a3);
    goto LABEL_19;
  }
LABEL_20:
  sub_18001D3AC((__int64 *)&punka);
  return (unsigned int)v6;
}
