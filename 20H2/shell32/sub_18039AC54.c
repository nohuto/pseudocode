/*
 * XREFs of sub_18039AC54 @ 0x18039AC54
 * Callers:
 *     sub_180411470 @ 0x180411470 (sub_180411470.c)
 *     sub_1804A0880 @ 0x1804A0880 (sub_1804A0880.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180063BEC @ 0x180063BEC (sub_180063BEC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     SHCLSIDFromString @ 0x1800D3FF0 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DF924 @ 0x1801DF924 (sub_1801DF924.c)
 *     sub_18039A164 @ 0x18039A164 (sub_18039A164.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_26 @ 0x18039A2A0 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_26.c)
 *     sub_18039A2CC @ 0x18039A2CC (sub_18039A2CC.c)
 *     sub_18039B2DC @ 0x18039B2DC (sub_18039B2DC.c)
 *     sub_18039B38C @ 0x18039B38C (sub_18039B38C.c)
 *     sub_18039B438 @ 0x18039B438 (sub_18039B438.c)
 *     sub_18039B89C @ 0x18039B89C (sub_18039B89C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18039AC54(__int64 a1, IID *a2, _DWORD *a3)
{
  __int64 v4; // r8
  __int64 v5; // rdx
  int v6; // eax
  __int64 (__fastcall *v7)(__int64, _QWORD, void *, const IID *, __int64 *); // rbx
  HRESULT v8; // eax
  int v9; // ebx
  int v10; // edx
  __int64 v12; // [rsp+40h] [rbp-C0h] BYREF
  int v13; // [rsp+4Ch] [rbp-B4h]
  _QWORD v14[3]; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v15; // [rsp+68h] [rbp-98h]
  _QWORD v16[5]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v17; // [rsp+98h] [rbp-68h] BYREF
  _DWORD *v18; // [rsp+A0h] [rbp-60h] BYREF
  char v19; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v20; // [rsp+ACh] [rbp-54h] BYREF
  __int64 v21; // [rsp+B0h] [rbp-50h] BYREF
  int v22; // [rsp+B8h] [rbp-48h] BYREF
  CLSID pclsid; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v24[40]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR psz[40]; // [rsp+210h] [rbp+110h] BYREF
  _UNKNOWN *retaddr; // [rsp+288h] [rbp+188h]

  v17 = a1;
  v18 = a3;
  *a2 = stru_180602260;
  *a3 = 0;
  v20 = 0;
  sub_18039A164((__int64)v24, (__int64)"FilePreviewGeneration");
  v24[0] = off_1805BF008;
  sub_18039B38C(v24);
  v19 = 0;
  v16[0] = &v17;
  v16[1] = &v20;
  v16[2] = &pclsid;
  v16[3] = &v18;
  v16[4] = &v19;
  v14[0] = retaddr;
  v14[1] = "shell\\shell32\\richpreviewutil.cpp";
  v14[2] = 0LL;
  v15 = 60;
  LOBYTE(v4) = 2;
  LOBYTE(v5) = 1;
  sub_18039B2DC(&unk_1806D8D20, v5, v4);
  sub_180063BEC(&v12);
  v6 = sub_18039A2CC((__int64)v16);
  if ( v6 < 0 )
    sub_1801DF924(v6, (__int64)&v12, 0x7E6932u, (__int64)v14);
  if ( v12 )
    *(_DWORD *)(v12 + 16) = v13;
  if ( v19 )
    goto LABEL_15;
  v21 = 0LL;
  v7 = *(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)v17 + 24LL);
  sub_18001D3AC(&v21);
  v8 = v7(v17, 0LL, &unk_1805F94A0, &stru_1805F66C8, &v21);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 77;
LABEL_11:
    sub_18006CA9C((int)retaddr, v10, (int)"shell\\shell32\\richpreviewutil.cpp", v8);
    goto LABEL_13;
  }
  v22 = 39;
  v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, const wchar_t *, WCHAR *, int *))(*(_QWORD *)v21 + 32LL))(
         v21,
         16LL,
         16LL,
         L"{8895b1c6-b41f-4c1c-a562-0d564250836f}",
         psz,
         &v22);
  if ( v9 >= 0 )
  {
    v8 = SHCLSIDFromString(psz, &pclsid);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 83;
      goto LABEL_11;
    }
    v9 = sub_18039B89C(&pclsid);
    if ( v9 < 0 )
      goto LABEL_13;
    sub_18001D3AC(&v21);
LABEL_15:
    sub_18039B438(v24, v20);
    *a2 = pclsid;
    v9 = 0;
    goto LABEL_16;
  }
LABEL_13:
  sub_18001D3AC(&v21);
LABEL_16:
  std::stringbuf::~stringbuf(v24);
  return (unsigned int)v9;
}
