/*
 * XREFs of sub_1801CDC40 @ 0x1801CDC40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800D6C4C @ 0x1800D6C4C (sub_1800D6C4C.c)
 *     sub_1800D6FC0 @ 0x1800D6FC0 (sub_1800D6FC0.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C7E74 @ 0x1801C7E74 (sub_1801C7E74.c)
 *     sub_1801C7F18 @ 0x1801C7F18 (sub_1801C7F18.c)
 *     sub_1801C9980 @ 0x1801C9980 (sub_1801C9980.c)
 *     sub_1801CA740 @ 0x1801CA740 (sub_1801CA740.c)
 *     sub_1801CC158 @ 0x1801CC158 (sub_1801CC158.c)
 *     sub_1801CC4A4 @ 0x1801CC4A4 (sub_1801CC4A4.c)
 *     sub_1801CC5BC @ 0x1801CC5BC (sub_1801CC5BC.c)
 *     sub_1801CD934 @ 0x1801CD934 (sub_1801CD934.c)
 *     sub_1801CE694 @ 0x1801CE694 (sub_1801CE694.c)
 *     sub_1801CEDD4 @ 0x1801CEDD4 (sub_1801CEDD4.c)
 *     sub_1801D2254 @ 0x1801D2254 (sub_1801D2254.c)
 *     sub_1801D6EA0 @ 0x1801D6EA0 (sub_1801D6EA0.c)
 *     sub_1801D7150 @ 0x1801D7150 (sub_1801D7150.c)
 *     sub_1801D719C @ 0x1801D719C (sub_1801D719C.c)
 *     sub_1801D7218 @ 0x1801D7218 (sub_1801D7218.c)
 *     sub_1801D8454 @ 0x1801D8454 (sub_1801D8454.c)
 *     sub_1801D8D30 @ 0x1801D8D30 (sub_1801D8D30.c)
 *     sub_1801D9010 @ 0x1801D9010 (sub_1801D9010.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1801CDC40(char *a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  int v4; // edi
  LPVOID v5; // rbx
  OLECHAR *v6; // rbx
  __int64 v7; // r8
  HWND Parent; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  HWND v12; // rax
  HWND v13; // rax
  LPVOID ppv; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v16; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B8h] BYREF
  __int64 (__fastcall **v18)(); // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v19[24]; // [rsp+60h] [rbp-A8h] BYREF
  int v20; // [rsp+78h] [rbp-90h]
  _DWORD v21[62]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v22[16]; // [rsp+188h] [rbp+80h] BYREF
  LPVOID v23[2]; // [rsp+198h] [rbp+90h] BYREF

  sub_1801C7E74((__int64)&v18);
  v18 = off_1805B25D0;
  sub_1801CC4A4((__int64)&v18);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v2, &stru_180620FF0, v3, 1u, (PEVENT_DATA_DESCRIPTOR)v23);
  sub_1801D719C(a1, 12568LL);
  sub_1801D7218(a1, 0LL);
  sub_1801D7150(a1, 0LL);
  *((_QWORD *)a1 + 93) = 0LL;
  *((_QWORD *)a1 + 94) = 0LL;
  *((_DWORD *)a1 + 190) = 0;
  *((_DWORD *)a1 + 192) = 0;
  v4 = sub_1801D8454(a1);
  if ( v4 >= 0 )
  {
    v4 = sub_1801CA740((__int64)(a1 + 80), &v15, v23);
    if ( v4 >= 0 )
    {
      v4 = 0;
      v5 = v23[0];
      if ( (LPVOID)*((_QWORD *)a1 + 92) > v23[0] )
        v4 = sub_1801D6EA0(a1);
      if ( v4 >= 0 )
      {
        v4 = sub_1801D8D30(a1, v5);
        if ( v4 >= 0 )
        {
          v23[0] = 0LL;
          v15 = 0LL;
          v4 = sub_1800D6C4C(v23);
          if ( v4 >= 0 )
          {
            v4 = sub_1801D2254(v23[0], a1 + 132, &v15);
            if ( v4 >= 0 )
            {
              ppv = 0LL;
              v4 = CoCreateInstance(&stru_1806022E0, 0LL, 0x17u, &stru_180603EB8, &ppv);
              if ( v4 >= 0 )
              {
                v4 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 96LL))(ppv, v15);
                if ( v4 >= 0 )
                {
                  v6 = SysAllocString(L"Windows");
                  v4 = (*(__int64 (__fastcall **)(LPVOID, OLECHAR *))(*(_QWORD *)ppv + 240LL))(ppv, v6);
                  SysFreeString(v6);
                  if ( v4 >= 0 )
                  {
                    v4 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 168LL))(ppv, &v17);
                    if ( v4 >= 0 )
                    {
                      v16 = 0LL;
                      v4 = sub_1801CEDD4(a1, ppv, v7, &v16);
                      if ( v4 >= 0 )
                      {
                        sub_1801CE694(a1);
                        v4 = sub_1801CD934((__int64)a1, v16, (IUnknown *)ppv);
                      }
                      sub_1800E2310(&v16);
                    }
                  }
                }
              }
              sub_1800E2310((__int64 *)&ppv);
            }
          }
          sub_1800E2310(&v15);
          sub_1800E2310((__int64 *)v23);
        }
      }
    }
  }
  if ( *((_DWORD *)a1 + 178) )
    goto LABEL_23;
  if ( v4 == -2147023673 )
  {
    *((_DWORD *)a1 + 178) = 1;
    Parent = GetParent(*((HWND *)a1 + 87));
    PostMessageW(Parent, 0x471u, 5uLL, 0LL);
LABEL_23:
    v4 = 1;
    goto LABEL_24;
  }
  if ( v4 < 0 )
  {
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 2) != 0 )
      sub_1801D9B68(*((_QWORD *)off_1806D3008 + 2), 18LL, &unk_180625B38, (unsigned int)v4);
  }
  else
  {
    sub_1801CC158(&stru_180621700, 4323);
    v4 = 0;
  }
  PSPropertyBag_WriteDWORD(*((IPropertyBag **)a1 + 86), L"HR", v4);
  v12 = GetParent(*((HWND *)a1 + 87));
  PostMessageW(v12, 0x470u, 0LL, 2LL);
  v13 = GetParent(*((HWND *)a1 + 87));
  PostMessageW(v13, 0x471u, 1uLL, 0LL);
LABEL_24:
  sub_1801CC5BC((__int64)&v18, v4);
  sub_1800D6FC0((volatile signed __int32 *)a1);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v9, &stru_180622AB0, v10, 1u, (PEVENT_DATA_DESCRIPTOR)v23);
  v18 = off_1805B25D0;
  sub_1801C9980(&v18);
  sub_1801D9010(v22);
  sub_1801C7F18(v21);
  if ( v20 )
    sub_1800496AC((__int64)v19);
  return 0LL;
}
