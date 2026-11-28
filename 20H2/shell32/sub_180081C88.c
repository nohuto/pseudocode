/*
 * XREFs of sub_180081C88 @ 0x180081C88
 * Callers:
 *     sub_18007FDA4 @ 0x18007FDA4 (sub_18007FDA4.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B6C34 @ 0x1800B6C34 (sub_1800B6C34.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180081C88(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  __int64 (__fastcall *v7)(__int64, __int64 *); // rbx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, __int64 *); // rdi
  int v12; // eax
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, __int64 *); // rdi
  int v15; // eax
  __int64 v16; // rbx
  int ActivationFactory; // eax
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, __int64, __int64 *); // rdi
  int v20; // eax
  int v22; // edx
  int v23; // edx
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-50h] BYREF
  __int64 v25; // [rsp+38h] [rbp-38h]
  __int64 v26; // [rsp+40h] [rbp-30h] BYREF
  __int64 v27; // [rsp+48h] [rbp-28h] BYREF
  __int64 v28; // [rsp+50h] [rbp-20h] BYREF
  __int64 v29; // [rsp+58h] [rbp-18h] BYREF
  __int64 v30; // [rsp+60h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+28h]

  *a3 = 0LL;
  *a4 = 0LL;
  v30 = 0LL;
  v7 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 144LL);
  sub_18001D3AC(&v30);
  v8 = v7(a2, &v30);
  v9 = v8;
  if ( v8 < 0 )
  {
    sub_18006CA9C((int)retaddr, 247, (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp", v8);
    goto LABEL_13;
  }
  v29 = 0LL;
  v10 = v30;
  v11 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v30 + 96LL);
  sub_18001D3AC(&v29);
  v12 = v11(v10, &v29);
  v9 = v12;
  if ( v12 < 0 )
  {
    sub_18006CA9C((int)retaddr, 251, (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp", v12);
    goto LABEL_12;
  }
  v26 = 0LL;
  v13 = v29;
  v14 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v29 + 96LL);
  sub_18001D3AC(&v26);
  v15 = v14(v13, &v26);
  v9 = v15;
  if ( v15 < 0 )
  {
    v22 = 254;
LABEL_18:
    sub_18006CA9C((int)retaddr, v22, (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp", v15);
    goto LABEL_11;
  }
  v15 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v26 + 176LL))(v26, a3);
  v9 = v15;
  if ( v15 < 0 )
  {
    v22 = 255;
    goto LABEL_18;
  }
  v28 = 0LL;
  v25 = 0LL;
  sub_1800B6C34(&hstringHeader, L"Windows.Internal.StateRepository.PackageLocation");
  v16 = v25;
  sub_18001D3AC(&v28);
  ActivationFactory = RoGetActivationFactory(v16, &unk_1805F6DF0, &v28);
  v9 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    sub_18006CA9C((int)retaddr, 260, (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp", ActivationFactory);
    goto LABEL_10;
  }
  v27 = 0LL;
  v18 = v28;
  v19 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v28 + 96LL);
  sub_18001D3AC(&v27);
  v20 = v19(v18, v26, &v27);
  v9 = v20;
  if ( v20 < 0 )
  {
    v23 = 263;
LABEL_22:
    sub_18006CA9C((int)retaddr, v23, (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp", v20);
    goto LABEL_9;
  }
  v20 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v27 + 128LL))(v27, a4);
  v9 = v20;
  if ( v20 < 0 )
  {
    v23 = 264;
    goto LABEL_22;
  }
  v9 = 0;
LABEL_9:
  sub_18001D3AC(&v27);
LABEL_10:
  sub_18001D3AC(&v28);
LABEL_11:
  sub_18001D3AC(&v26);
LABEL_12:
  sub_18001D3AC(&v29);
LABEL_13:
  sub_18001D3AC(&v30);
  return v9;
}
