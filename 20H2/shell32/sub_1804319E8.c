/*
 * XREFs of sub_1804319E8 @ 0x1804319E8
 * Callers:
 *     sub_180066324 @ 0x180066324 (sub_180066324.c)
 * Callees:
 *     sub_180063BEC @ 0x180063BEC (sub_180063BEC.c)
 *     sub_180067158 @ 0x180067158 (sub_180067158.c)
 *     sub_180067704 @ 0x180067704 (sub_180067704.c)
 *     sub_18006AB78 @ 0x18006AB78 (sub_18006AB78.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180093928 @ 0x180093928 (sub_180093928.c)
 *     sub_1800B49C4 @ 0x1800B49C4 (sub_1800B49C4.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DF924 @ 0x1801DF924 (sub_1801DF924.c)
 *     sub_18042B5D8 @ 0x18042B5D8 (sub_18042B5D8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1804319E8(__int64 a1, __int64 a2)
{
  unsigned int v4; // esi
  __int64 v5; // rbx
  int v6; // eax
  int v7; // ebx
  int v8; // edx
  __int64 v10; // [rsp+30h] [rbp-50h] BYREF
  int v11; // [rsp+3Ch] [rbp-44h]
  _QWORD v12[3]; // [rsp+40h] [rbp-40h] BYREF
  __int16 v13; // [rsp+58h] [rbp-28h]
  __int64 v14; // [rsp+60h] [rbp-20h] BYREF
  __int64 v15; // [rsp+68h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+28h]

  v4 = 0;
  v15 = 0LL;
  if ( (int)sub_180067704(a1, *(_DWORD *)(a2 + 28), &v15) >= 0 )
  {
    v5 = *(_QWORD *)(a1 + 864);
    IUnknown_Set((IUnknown **)(v5 + 48), 0LL);
    *(_DWORD *)(v5 + 56) = -1;
    v14 = 0LL;
    if ( (int)sub_180067158(a1, &v14) >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 224LL))(v14);
      if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v14 + 104LL))(
             v14,
             v15,
             *(_QWORD *)(a2 + 48),
             0LL) < 0 )
      {
        v4 = 0;
        LODWORD(v10) = *(_DWORD *)(a2 + 28);
        HIDWORD(v10) = *(_DWORD *)(a2 + 104);
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 + 880) + 440LL))(
          *(_QWORD *)(a1 + 880),
          v10,
          *(_QWORD *)(a2 + 48),
          0LL);
      }
      else
      {
        v4 = 1;
        SetFocus(*(HWND *)(a1 + 832));
        if ( sub_18006AB78(a1) )
        {
          v12[0] = retaddr;
          v12[1] = "shell\\shell32\\listviewhost.cpp";
          v12[2] = "EndLabelEdit";
          v13 = 2535;
          sub_180063BEC(&v10);
          v6 = sub_1800B49C4(a1 + 216);
          v7 = v6;
          if ( v6 >= 0 )
          {
            v6 = sub_180093928(a1 + 216, 0LL);
            v7 = v6;
            if ( v6 >= 0 )
            {
              if ( (*(_BYTE *)(a1 + 1000) & 1) != 0 || (v6 = sub_18042B5D8(a1), v7 = v6, v6 >= 0) )
              {
                v7 = 0;
                goto LABEL_14;
              }
              v8 = 2546;
            }
            else
            {
              v8 = 2538;
            }
          }
          else
          {
            v8 = 2537;
          }
          sub_18006CA9C((int)retaddr, v8, (int)"shell\\shell32\\listviewhost.cpp", v6);
LABEL_14:
          if ( v7 < 0 )
            sub_1801DF924(v7, (__int64)&v10, 0x31C5E6u, (__int64)v12);
          if ( v10 )
            *(_DWORD *)(v10 + 16) = v11;
        }
      }
    }
    sub_1800E2310(&v14);
  }
  sub_1800E2310(&v15);
  return v4;
}
