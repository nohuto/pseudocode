/*
 * XREFs of sub_1803E7570 @ 0x1803E7570
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B6C34 @ 0x1800B6C34 (sub_1800B6C34.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_1803E6AE0 @ 0x1803E6AE0 (sub_1803E6AE0.c)
 *     sub_1803E6C30 @ 0x1803E6C30 (sub_1803E6C30.c)
 *     sub_1803E8000 @ 0x1803E8000 (sub_1803E8000.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_1803E7570(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rbx
  int ActivationFactory; // eax
  int v6; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64, __int64, void (__fastcall ****)(__int64, void *, __int64 *)); // rdi
  int v9; // eax
  void (__fastcall ***v10)(__int64, void *, __int64 *); // rdi
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, void (__fastcall ****)(__int64, void *, __int64 *)); // rdi
  int v13; // eax
  int v14; // edx
  __int64 v15; // rbx
  int v16; // eax
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, _QWORD, __int64 *); // rdi
  int v19; // eax
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, __int64, __int64 *); // rdi
  int v22; // eax
  __int64 v23; // rbx
  __int64 (__fastcall *v24)(__int64, __int64 *); // rdi
  int v25; // eax
  int v27; // eax
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-29h] BYREF
  __int64 v29; // [rsp+48h] [rbp-11h]
  __int64 v30; // [rsp+50h] [rbp-9h] BYREF
  __int64 v31; // [rsp+58h] [rbp-1h] BYREF
  __int64 v32; // [rsp+60h] [rbp+7h] BYREF
  __int64 v33; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v34; // [rsp+70h] [rbp+17h] BYREF
  void (__fastcall ***v35)(__int64, void *, __int64 *); // [rsp+78h] [rbp+1Fh] BYREF
  void (__fastcall ***v36)(__int64, void *, __int64 *); // [rsp+80h] [rbp+27h] BYREF
  __int64 v37; // [rsp+88h] [rbp+2Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+5Fh]

  *a2 = 0;
  if ( (unsigned __int8)sub_1803E8000() )
    return 0LL;
  v37 = 0LL;
  v29 = 0LL;
  sub_1800B6C34(&hstringHeader, L"WindowsInternal.Shell.UnifiedTile.UnifiedTileManager", 0x35u, 0x34u);
  v4 = v29;
  sub_18001D3AC(&v37);
  ActivationFactory = RoGetActivationFactory(v4, &unk_1806061D8, &v37);
  v6 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v36 = 0LL;
    v7 = v37;
    v8 = *(__int64 (__fastcall **)(__int64, __int64, __int64, void (__fastcall ****)(__int64, void *, __int64 *)))(*(_QWORD *)v37 + 48LL);
    sub_18001D3AC((__int64 *)&v36);
    v9 = v8(v7, 17LL, 1LL, &v36);
    v6 = v9;
    if ( v9 < 0 )
    {
      sub_18006CA9C((int)retaddr, 49, (int)"shell\\shell32\\applicationusage.cpp", v9);
LABEL_35:
      sub_18001D3AC((__int64 *)&v36);
      goto LABEL_36;
    }
    v30 = 0LL;
    sub_18001D3AC(&v30);
    v10 = v36;
    v6 = sub_1803E6AE0(v36);
    if ( v6 >= 0 )
      v6 = ((__int64 (__fastcall *)(void (__fastcall ***)(__int64, void *, __int64 *), __int64 *))(*v10)[8])(v10, &v30);
    if ( v6 < 0 )
    {
      sub_18006CA9C((int)retaddr, 52, (int)"shell\\shell32\\applicationusage.cpp", v6);
LABEL_34:
      sub_18001D3AC(&v30);
      goto LABEL_35;
    }
    v35 = 0LL;
    v11 = v30;
    v12 = *(__int64 (__fastcall **)(__int64, void (__fastcall ****)(__int64, void *, __int64 *)))(*(_QWORD *)v30 + 88LL);
    sub_18001D3AC((__int64 *)&v35);
    v13 = v12(v11, &v35);
    v6 = v13;
    if ( v13 < 0 )
    {
      v14 = 55;
LABEL_14:
      sub_18006CA9C((int)retaddr, v14, (int)"shell\\shell32\\applicationusage.cpp", v13);
LABEL_33:
      sub_18001D3AC((__int64 *)&v35);
      goto LABEL_34;
    }
    v13 = sub_1803E6C30(v35);
    v6 = v13;
    if ( v13 < 0 )
    {
      v14 = 56;
      goto LABEL_14;
    }
    v34 = 0LL;
    v29 = 0LL;
    sub_1800B6C34(&hstringHeader, L"WindowsInternal.Shell.UnifiedTile.PackagedUnifiedTileIdentifier", 0x40u, 0x3Fu);
    v15 = v29;
    sub_18001D3AC(&v34);
    v16 = RoGetActivationFactory(v15, &unk_180606270, &v34);
    v6 = v16;
    if ( v16 < 0 )
    {
      sub_18006CA9C((int)retaddr, 59, (int)"shell\\shell32\\applicationusage.cpp", v16);
LABEL_32:
      sub_18001D3AC(&v34);
      goto LABEL_33;
    }
    v33 = 0LL;
    v17 = v34;
    v18 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v34 + 48LL);
    sub_18001D3AC(&v33);
    v19 = v18(v17, *(_QWORD *)(a1 + 64), &v33);
    v6 = v19;
    if ( v19 < 0 )
    {
      sub_18006CA9C((int)retaddr, 62, (int)"shell\\shell32\\applicationusage.cpp", v19);
LABEL_31:
      sub_18001D3AC(&v33);
      goto LABEL_32;
    }
    v32 = 0LL;
    v20 = v30;
    v21 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v30 + 72LL);
    sub_18001D3AC(&v32);
    v22 = v21(v20, v33, &v32);
    v6 = v22;
    if ( v22 < 0 )
    {
      sub_18006CA9C((int)retaddr, 65, (int)"shell\\shell32\\applicationusage.cpp", v22);
LABEL_30:
      sub_18001D3AC(&v32);
      goto LABEL_31;
    }
    v23 = v32;
    if ( v32 )
    {
      v31 = 0LL;
      v24 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v32 + 80LL);
      sub_18001D3AC(&v31);
      v25 = v24(v23, &v31);
      if ( v25 >= 0 )
      {
        if ( v31 )
        {
          v27 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v31 + 56LL))(v31, a2);
          v6 = v27;
          if ( v27 < 0 )
          {
            sub_18006CA9C((int)retaddr, 73, (int)"shell\\shell32\\applicationusage.cpp", v27);
            sub_18001D3AC(&v31);
            goto LABEL_30;
          }
        }
      }
      else
      {
        sub_1801E13B8((int)retaddr, 71, (int)"shell\\shell32\\applicationusage.cpp", v25);
      }
      sub_18001D3AC(&v31);
    }
    sub_18001D3AC(&v32);
    sub_18001D3AC(&v33);
    sub_18001D3AC(&v34);
    sub_18001D3AC((__int64 *)&v35);
    sub_18001D3AC(&v30);
    sub_18001D3AC((__int64 *)&v36);
    sub_18001D3AC(&v37);
    return 0LL;
  }
  sub_18006CA9C((int)retaddr, 43, (int)"shell\\shell32\\applicationusage.cpp", ActivationFactory);
LABEL_36:
  sub_18001D3AC(&v37);
  return (unsigned int)v6;
}
