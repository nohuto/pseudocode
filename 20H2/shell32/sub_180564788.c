/*
 * XREFs of sub_180564788 @ 0x180564788
 * Callers:
 *     sub_1803FC400 @ 0x1803FC400 (sub_1803FC400.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180564788(unsigned int a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  HRESULT Instance; // eax
  int v7; // ebx
  LPVOID v8; // rbx
  int v9; // eax
  __int64 v10; // rbx
  __int64 v12; // [rsp+40h] [rbp-20h] BYREF
  __int64 v13; // [rsp+48h] [rbp-18h] BYREF
  LPVOID ppv[2]; // [rsp+50h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]

  ppv[0] = 0LL;
  *a5 = 0;
  sub_18001D3AC((__int64 *)ppv);
  Instance = CoCreateInstance(&stru_18062FBB0, 0LL, 0x404u, &stru_1805FEEE0, ppv);
  v7 = Instance;
  if ( Instance >= 0 )
  {
    v13 = 0LL;
    v8 = ppv[0];
    sub_18001D3AC(&v13);
    v9 = (*(__int64 (__fastcall **)(LPVOID, void *, void *, __int64 *))(*(_QWORD *)v8 + 24LL))(
           v8,
           &unk_18064FF38,
           &unk_180651558,
           &v13);
    v7 = v9;
    if ( v9 >= 0 )
    {
      v12 = 0LL;
      v10 = v13;
      sub_18001D3AC(&v12);
      v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 24LL))(v10, &v12);
      if ( v7 < 0
        || (v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, const WCHAR *, _DWORD, _DWORD *))(*(_QWORD *)v12 + 24LL))(
                   v12,
                   a1,
                   0LL,
                   &pszStart,
                   0,
                   a5),
            v7 < 0) )
      {
        if ( !*a5 )
          v7 = a1;
      }
      sub_18001D3AC(&v12);
    }
    else
    {
      sub_18006CA9C((int)retaddr, 42, (int)"shell\\lib\\activationerror.cpp", v9);
    }
    sub_18001D3AC(&v13);
  }
  else
  {
    sub_18006CA9C((int)retaddr, 39, (int)"shell\\lib\\activationerror.cpp", Instance);
  }
  sub_18001D3AC((__int64 *)ppv);
  return (unsigned int)v7;
}
