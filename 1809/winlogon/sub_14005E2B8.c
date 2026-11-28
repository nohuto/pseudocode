/*
 * XREFs of sub_14005E2B8 @ 0x14005E2B8
 * Callers:
 *     sub_14005F488 @ 0x14005F488 (sub_14005F488.c)
 * Callees:
 *     sub_140033630 @ 0x140033630 (sub_140033630.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 *     sub_140064A28 @ 0x140064A28 (sub_140064A28.c)
 */

int __fastcall sub_14005E2B8(__int64 a1, __int64 a2, __int64 a3, __int64 a4, const WCHAR **a5, const WCHAR **a6)
{
  __int64 v9; // rax
  __int64 v10; // r10
  const WCHAR *v11; // rdx
  __int64 v12; // r10
  ULONG v13; // r11d
  _BYTE v15[32]; // [rsp+38h] [rbp-59h] BYREF
  void *v16; // [rsp+58h] [rbp-39h]
  __int64 v17; // [rsp+60h] [rbp-31h]
  __int64 v18; // [rsp+68h] [rbp-29h]
  __int64 v19; // [rsp+70h] [rbp-21h]
  __int64 v20; // [rsp+78h] [rbp-19h]
  __int64 v21; // [rsp+80h] [rbp-11h]
  __int64 v22; // [rsp+88h] [rbp-9h]
  __int64 v23; // [rsp+90h] [rbp-1h]
  _BYTE v24[16]; // [rsp+98h] [rbp+7h] BYREF
  _BYTE v25[16]; // [rsp+A8h] [rbp+17h] BYREF

  v9 = sub_140064A28(a1, sub_14005E080);
  v10 = *(_QWORD *)(v9 + 8);
  if ( *(_DWORD *)v10 > 5u && (*(_QWORD *)(v10 + 16) & 0x200000000000LL) != 0 )
  {
    v9 = *(_QWORD *)(v10 + 24) & 0x200000000000LL;
    if ( v9 == *(_QWORD *)(v10 + 24) )
    {
      v11 = *a5;
      v16 = &unk_1400921E0;
      v19 = 8LL;
      v21 = 8LL;
      v23 = 8LL;
      v17 = 1LL;
      v18 = a2;
      v20 = a3;
      v22 = a4;
      sub_140033630((__int64)v24, v11);
      sub_140033630((__int64)v25, *a6);
      LODWORD(v9) = sub_140052FA0(v12, byte_14008FAF1, 0LL, 0LL, v13, (PEVENT_DATA_DESCRIPTOR)v15);
    }
  }
  return v9;
}
