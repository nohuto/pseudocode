/*
 * XREFs of sub_1803F0AC4 @ 0x1803F0AC4
 * Callers:
 *     sub_180126E20 @ 0x180126E20 (sub_180126E20.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180048904 @ 0x180048904 (sub_180048904.c)
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B6C34 @ 0x1800B6C34 (sub_1800B6C34.c)
 *     sub_1800C1D08 @ 0x1800C1D08 (sub_1800C1D08.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18032443C @ 0x18032443C (sub_18032443C.c)
 *     sub_1803F04AC @ 0x1803F04AC (sub_1803F04AC.c)
 */

// Hidden C++ exception states: #wind=8
__int64 sub_1803F0AC4()
{
  __int64 v0; // rcx
  __int64 v1; // rbx
  int ActivationFactory; // eax
  unsigned int v3; // edi
  int v4; // eax
  int v5; // edx
  __int64 v6; // rbx
  int v7; // eax
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int64, __int64 *); // rdi
  int v10; // eax
  BYTE *v11; // rax
  BYTE *v12; // rbx
  int v13; // r9d
  int v14; // edx
  int v15; // eax
  int v16; // eax
  int v17; // edx
  __int64 v18; // rcx
  __int64 v19; // rcx
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-49h] BYREF
  __int64 v22; // [rsp+40h] [rbp-31h]
  SIZE_T cb; // [rsp+48h] [rbp-29h] BYREF
  __int64 v24; // [rsp+50h] [rbp-21h] BYREF
  HSTRING string; // [rsp+58h] [rbp-19h] BYREF
  IStream *v26; // [rsp+60h] [rbp-11h] BYREF
  __int64 v27; // [rsp+68h] [rbp-9h] BYREF
  __int64 v28; // [rsp+70h] [rbp-1h] BYREF
  __int64 v29[2]; // [rsp+78h] [rbp+7h] BYREF
  __int64 (__fastcall **v30)(); // [rsp+88h] [rbp+17h] BYREF
  _BYTE v31[24]; // [rsp+98h] [rbp+27h] BYREF
  int v32; // [rsp+B0h] [rbp+3Fh]
  _UNKNOWN *retaddr; // [rsp+D0h] [rbp+5Fh]

  v30 = off_1805C41A8;
  sub_180048904((__int64)v31, (__int64)&v30, 0LL, 1);
  WindowsDeleteString(0LL);
  string = 0LL;
  if ( (int)sub_1800C1D08(v0, &string) >= 0 && string )
  {
    v29[0] = 0LL;
    v22 = 0LL;
    sub_1800B6C34(&hstringHeader, L"Windows.Security.Cryptography.CryptographicBuffer", 0x32u, 0x31u);
    v1 = v22;
    sub_18001D3AC(v29);
    ActivationFactory = RoGetActivationFactory(v1, &unk_180606968, v29);
    v3 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      sub_18006CA9C(
        (int)retaddr,
        733,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        ActivationFactory);
LABEL_30:
      sub_18001D3AC(v29);
      goto LABEL_35;
    }
    v24 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v29[0] + 104LL))(v29[0], string, &v24);
    v3 = v4;
    if ( v4 < 0 )
    {
      v5 = 736;
LABEL_9:
      sub_18006CA9C(
        (int)retaddr,
        v5,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        v4);
      goto LABEL_28;
    }
    v4 = (*(__int64 (__fastcall **)(__int64, SIZE_T *))(*(_QWORD *)v24 + 56LL))(v24, &cb);
    v3 = v4;
    if ( v4 < 0 )
    {
      v5 = 739;
      goto LABEL_9;
    }
    v28 = 0LL;
    v22 = 0LL;
    sub_1800B6C34(&hstringHeader, L"Windows.Storage.Streams.DataReader", 0x23u, 0x22u);
    v6 = v22;
    sub_18001D3AC(&v28);
    v7 = RoGetActivationFactory(v6, &unk_180603DA8, &v28);
    v3 = v7;
    if ( v7 < 0 )
    {
      sub_18006CA9C(
        (int)retaddr,
        742,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        v7);
LABEL_27:
      sub_18001D3AC(&v28);
LABEL_28:
      v18 = v24;
      if ( v24 )
      {
        v24 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      goto LABEL_30;
    }
    v27 = 0LL;
    v8 = v28;
    v9 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v28 + 48LL);
    sub_18001D3AC(&v27);
    v10 = v9(v8, v24, &v27);
    v3 = v10;
    if ( v10 < 0 )
    {
      sub_18006CA9C(
        (int)retaddr,
        745,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        v10);
LABEL_26:
      sub_18001D3AC(&v27);
      goto LABEL_27;
    }
    v11 = (BYTE *)CoTaskMemAlloc((unsigned int)cb);
    v12 = v11;
    v29[1] = (__int64)v11;
    if ( !v11 )
    {
      v3 = -2147024882;
      v13 = -2147024882;
      v14 = 748;
LABEL_18:
      sub_18006CA9C(
        (int)retaddr,
        v14,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        v13);
      goto LABEL_24;
    }
    v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, BYTE *))(*(_QWORD *)v27 + 112LL))(v27, (unsigned int)cb, v11);
    v3 = v15;
    if ( v15 < 0 )
    {
      v13 = v15;
      v14 = 749;
      goto LABEL_18;
    }
    v26 = 0LL;
    sub_18001DEC0((__int64 *)&v26);
    v16 = sub_18032443C(v12, cb, &v26);
    v3 = v16;
    if ( v16 < 0 )
    {
      v17 = 753;
LABEL_23:
      sub_18006CA9C(
        (int)retaddr,
        v17,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        v16);
      sub_18001DEC0((__int64 *)&v26);
LABEL_24:
      if ( v12 )
        CoTaskMemFree(v12);
      goto LABEL_26;
    }
    v16 = sub_1803F04AC((__int64)v26, 0, 0);
    v3 = v16;
    if ( v16 < 0 )
    {
      v17 = 754;
      goto LABEL_23;
    }
    sub_18001DEC0((__int64 *)&v26);
    CoTaskMemFree(v12);
    sub_18001D3AC(&v27);
    sub_18001D3AC(&v28);
    v19 = v24;
    if ( v24 )
    {
      v24 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    sub_18001D3AC(v29);
  }
  v3 = 0;
LABEL_35:
  WindowsDeleteString(string);
  string = 0LL;
  if ( v32 )
    sub_1800496AC((__int64)v31);
  return v3;
}
