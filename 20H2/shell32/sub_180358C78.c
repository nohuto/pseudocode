/*
 * XREFs of sub_180358C78 @ 0x180358C78
 * Callers:
 *     sub_180356F88 @ 0x180356F88 (sub_180356F88.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800B6C34 @ 0x1800B6C34 (sub_1800B6C34.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180358C78(__int64 a1, __int64 a2, int a3)
{
  HRESULT ActivationFactory; // esi
  int (__fastcall ***v7)(LPVOID, void *, __int64 *); // rbx
  __int64 v8; // rbx
  int (__fastcall *v9)(LPVOID, void *, __int64 *); // rdi
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, _QWORD, _QWORD, _QWORD, int (__fastcall ****)(_QWORD, void *, __int64 *)); // rdi
  LPVOID v12; // rbx
  __int64 (__fastcall *v13)(LPVOID, _QWORD, _QWORD); // rdi
  int (__fastcall ***v14)(_QWORD, _QWORD, _QWORD); // rbx
  int (__fastcall *v15)(_QWORD, _DWORD *, __int64 *); // rdi
  int (__fastcall ***v16)(_QWORD, _QWORD, _QWORD); // rbx
  int (__fastcall *v17)(_QWORD, void *, __int64 *); // rdi
  __int64 v18; // rax
  int (__fastcall ***v19)(_QWORD, _QWORD, _QWORD); // rbx
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-50h] BYREF
  __int64 v22; // [rsp+48h] [rbp-38h]
  __int64 v23; // [rsp+50h] [rbp-30h] BYREF
  int (__fastcall ***v24)(_QWORD, void *, __int64 *); // [rsp+58h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp-20h] BYREF
  __int64 v26; // [rsp+68h] [rbp-18h] BYREF

  ActivationFactory = -2147418113;
  v7 = 0LL;
  ppv = 0LL;
  if ( a3 == 1 )
  {
    sub_18001D3AC((__int64 *)&ppv);
    ActivationFactory = CoCreateInstance(&stru_1806D5B30, 0LL, 4u, &stru_180606068, &ppv);
    v7 = (int (__fastcall ***)(LPVOID, void *, __int64 *))ppv;
  }
  if ( !a3 || ActivationFactory == -2147221164 )
  {
    v22 = 0LL;
    sub_1800B6C34(&hstringHeader, L"Windows.UI.Popups.MessageDialog", 0x20u, 0x1Fu);
    v8 = v22;
    sub_18001D3AC((__int64 *)&ppv);
    ActivationFactory = RoGetActivationFactory(v8, &stru_180606068, &ppv);
    v7 = (int (__fastcall ***)(LPVOID, void *, __int64 *))ppv;
  }
  if ( ActivationFactory >= 0 )
  {
    v24 = 0LL;
    v26 = 0LL;
    v9 = **v7;
    sub_18001D3AC(&v26);
    if ( v9(v7, &unk_180637A70, &v26) >= 0 && (v10 = v26) != 0 )
    {
      v11 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int (__fastcall ****)(_QWORD, void *, __int64 *)))(*(_QWORD *)v26 + 48LL);
      sub_18001D3AC((__int64 *)&v24);
      ActivationFactory = v11(v10, (unsigned int)a2, 0LL, 0LL, &v24);
    }
    else
    {
      v12 = ppv;
      v13 = *(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)ppv + 48LL);
      sub_18001D3AC((__int64 *)&v24);
      ActivationFactory = v13(v12, 0LL, &v24);
      if ( ActivationFactory < 0 )
      {
LABEL_23:
        sub_18001D3AC(&v26);
        sub_18001D3AC((__int64 *)&v24);
        goto LABEL_24;
      }
      if ( a2 )
      {
        v23 = 0LL;
        v14 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v24;
        v15 = (int (__fastcall *)(_QWORD, _DWORD *, __int64 *))**v24;
        sub_18001D3AC(&v23);
        if ( v15(v14, dword_18060E6E0, &v23) >= 0 )
          ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 24LL))(v23, a2);
        sub_18001D3AC(&v23);
      }
    }
    if ( ActivationFactory >= 0 )
    {
      v23 = 0LL;
      v16 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v24;
      v17 = **v24;
      sub_18001D3AC(&v23);
      if ( v17(v16, &unk_180637A60, &v23) >= 0 )
        ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 24LL))(v23, 1LL);
      sub_18001D3AC(&v23);
      if ( ActivationFactory >= 0 )
      {
        v18 = *(_QWORD *)(a1 + 72);
        v19 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v24;
        if ( (int (__fastcall ***)(_QWORD, void *, __int64 *))v18 != v24 )
        {
          if ( v24 )
          {
            ((void (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *)))(*v24)[1])(v24);
            v18 = *(_QWORD *)(a1 + 72);
          }
          v23 = v18;
          *(_QWORD *)(a1 + 72) = v19;
          sub_18001D3AC(&v23);
        }
      }
    }
    goto LABEL_23;
  }
LABEL_24:
  sub_18001D3AC((__int64 *)&ppv);
  return (unsigned int)ActivationFactory;
}
