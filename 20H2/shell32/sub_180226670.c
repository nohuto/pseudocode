/*
 * XREFs of sub_180226670 @ 0x180226670
 * Callers:
 *     sub_180225840 @ 0x180225840 (sub_180225840.c)
 *     sub_180272B7C @ 0x180272B7C (sub_180272B7C.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180226670(__int64 a1, _QWORD *a2)
{
  HRESULT v3; // ebx
  LPVOID v4; // rbx
  __int64 (__fastcall *v5)(LPVOID, void *, __int64 *); // rdi
  __int64 v6; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9; // [rsp+38h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-20h] BYREF
  CLSID clsid; // [rsp+48h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = CLSIDFromProgID(L"Search.CollatorDSO.1", &clsid);
  if ( v3 >= 0 )
  {
    ppv = 0LL;
    sub_18001D3AC((__int64 *)&ppv);
    v3 = CoCreateInstance(&clsid, 0LL, 1u, &stru_1806297E8, &ppv);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 24LL))(ppv);
      if ( v3 >= 0 )
      {
        v10 = 0LL;
        v4 = ppv;
        v5 = **(__int64 (__fastcall ***)(LPVOID, void *, __int64 *))ppv;
        sub_18001D3AC(&v10);
        v3 = v5(v4, &unk_1806296F8, &v10);
        if ( v3 >= 0 )
        {
          v9 = 0LL;
          v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v10 + 24LL))(
                 v10,
                 0LL,
                 &unk_1806297F8,
                 &v9);
          if ( v3 >= 0 )
            v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, _QWORD *))(*(_QWORD *)v9 + 24LL))(
                   v9,
                   0LL,
                   &unk_1806297D8,
                   a2);
          v6 = v9;
          if ( v9 )
          {
            v9 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
          }
        }
        sub_18001D3AC(&v10);
      }
    }
    sub_18001D3AC((__int64 *)&ppv);
  }
  return (unsigned int)v3;
}
