/*
 * XREFs of sub_1802A09A0 @ 0x1802A09A0
 * Callers:
 *     sub_18029EFC0 @ 0x18029EFC0 (sub_18029EFC0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHCreateItemFromParsingName @ 0x180043520 (SHCreateItemFromParsingName.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800CAB4C @ 0x1800CAB4C (sub_1800CAB4C.c)
 *     sub_1800CD7C8 @ 0x1800CD7C8 (sub_1800CD7C8.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18029C440 @ 0x18029C440 (sub_18029C440.c)
 *     sub_180574854 @ 0x180574854 (sub_180574854.c)
 *     sub_1805748D4 @ 0x1805748D4 (sub_1805748D4.c)
 *     sub_180574984 @ 0x180574984 (sub_180574984.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_1802A09A0(__int64 a1, const WCHAR *a2)
{
  int v3; // ebx
  int v4; // eax
  int v5; // eax
  void (__fastcall ***v6)(_QWORD, const IID *, __int64 *); // rbx
  int v8; // [rsp+30h] [rbp-D0h] BYREF
  void (__fastcall ***v9)(_QWORD, const IID *, __int64 *); // [rsp+38h] [rbp-C8h] BYREF
  __int64 v10; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v11; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID v13; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v14; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v15[4]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v16[176]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v17[6]; // [rsp+130h] [rbp+30h] BYREF

  ppv = 0LL;
  sub_18001DEC0((__int64 *)&ppv);
  v3 = SHCreateItemFromParsingName(a2, 0LL, &stru_1805F46A0, &ppv);
  if ( v3 >= 0 )
  {
    v11 = 0LL;
    v14 = 0LL;
    v13 = 0LL;
    v3 = CoCreateInstance(&stru_18064FE28, 0LL, 4u, &stru_1805FEEE0, &v13);
    if ( v3 >= 0 )
    {
      v9 = 0LL;
      v3 = (*(__int64 (__fastcall **)(LPVOID, void *, void *, void (__fastcall ****)(_QWORD, const IID *, __int64 *)))(*(_QWORD *)v13 + 24LL))(
             v13,
             &unk_18064F9A8,
             &unk_18062FAD0,
             &v9);
      if ( v3 >= 0 )
      {
        v15[0] = 0;
        v15[1] = 0;
        v10 = 0LL;
        if ( ((int (__fastcall *)(void (__fastcall ***)(_QWORD, const IID *, __int64 *), _DWORD *, void *, void *, __int64 *))(*v9)[12])(
               v9,
               v15,
               &unk_18064F998,
               &unk_18062FAC0,
               &v10) >= 0
          || (v3 = ((__int64 (__fastcall *)(void (__fastcall ***)(_QWORD, const IID *, __int64 *), _QWORD, void *, void *, __int64 *))(*v9)[9])(
                     v9,
                     0LL,
                     &unk_18064F998,
                     &unk_18062FAC0,
                     &v10),
              v3 >= 0) )
        {
          v3 = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)v10 + 64LL))(v10, 4LL, &v14);
          if ( v3 >= 0 )
          {
            v8 = 0;
            sub_1800CAB4C(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
              L"DisplayToastAtBottom",
              0,
              &v8);
            if ( (unsigned int)sub_1800CD7C8() )
              v4 = v14;
            else
              v4 = DWORD2(v14) - 1;
            *(float *)&v11 = (float)v4;
            if ( v8 )
              v5 = HIDWORD(v14) - 1;
            else
              v5 = DWORD1(v14);
            *((float *)&v11 + 1) = (float)v5;
          }
        }
        if ( v10 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      if ( v9 )
        ((void (__fastcall *)(void (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*v9)[2])(v9);
      if ( v3 >= 0 )
      {
        v9 = 0LL;
        v3 = sub_18029C440((__int64 *)&v9, &v11, (__int64)&v14);
        if ( v3 >= 0 )
        {
          sub_180574854(v16);
          v6 = v9;
          sub_180071A98(v17);
          if ( v6 )
            (**v6)(v6, &iid, v17);
          v3 = sub_180574984(v16);
          sub_180071A98(v17);
          sub_1805748D4(v16);
        }
        sub_18001D3AC((__int64 *)&v9);
      }
    }
    sub_1800E2310((__int64 *)&v13);
  }
  sub_18001DEC0((__int64 *)&ppv);
  return (unsigned int)v3;
}
