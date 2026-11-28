/*
 * XREFs of sub_18003C3C8 @ 0x18003C3C8
 * Callers:
 *     sub_18003EF00 @ 0x18003EF00 (sub_18003EF00.c)
 *     sub_180226D3C @ 0x180226D3C (sub_180226D3C.c)
 * Callees:
 *     sub_18003BAFC @ 0x18003BAFC (sub_18003BAFC.c)
 *     sub_18003EF00 @ 0x18003EF00 (sub_18003EF00.c)
 *     sub_18003F73C @ 0x18003F73C (sub_18003F73C.c)
 *     sub_1800876C4 @ 0x1800876C4 (sub_1800876C4.c)
 *     sub_1800B5D8C @ 0x1800B5D8C (sub_1800B5D8C.c)
 *     sub_1800BA718 @ 0x1800BA718 (sub_1800BA718.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_18003C3C8(__int64 a1)
{
  int v2; // r14d
  _QWORD *v3; // r15
  __int64 v4; // rdi
  __int64 v5; // rsi
  int v6; // eax
  const WCHAR *v7; // rsi
  void *v8; // rcx
  void *v9; // rcx
  unsigned __int64 v10; // rdi
  int v11; // ecx
  const WCHAR *v12; // rdx
  unsigned __int64 v13; // rbx
  LPVOID *i; // rsi
  __int64 v16; // r8
  LPVOID v17; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int64 v18; // [rsp+38h] [rbp-48h]
  __int128 v19; // [rsp+40h] [rbp-40h]
  char v20; // [rsp+50h] [rbp-30h]
  _UNKNOWN **v21; // [rsp+58h] [rbp-28h] BYREF
  LPVOID v22[2]; // [rsp+60h] [rbp-20h]
  LPVOID pv; // [rsp+70h] [rbp-10h]

  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0;
  v2 = sub_18003BAFC((__int64)&v17, *(const WCHAR **)(a1 + 48));
  if ( v2 < 0 )
  {
    v10 = v18;
  }
  else
  {
    v3 = (_QWORD *)(a1 + 200);
    v4 = *(_QWORD *)(a1 + 48);
    v5 = *(_QWORD *)(a1 + 56);
    v6 = QuerySourceCreateFromKey(v5, v4, 0LL, &unk_1805F3FA8, a1 + 200);
    if ( v6 < 0 )
      v6 = SHCORE_127(v5, v4, 0LL, 512LL, &unk_1805F3FA8, a1 + 200);
    if ( v6 == -2147024894 )
    {
      v6 = sub_1800BA718(a1);
      if ( v6 >= 0 )
        v6 = sub_18003F73C(*(_QWORD *)(a1 + 56), *(_QWORD *)(a1 + 48), v16, a1 + 200);
    }
    v7 = 0LL;
    if ( v6 >= 0 || (v10 = v18, v18 > 1) )
    {
      *(_OWORD *)v22 = 0LL;
      pv = 0LL;
      v21 = &off_180598DA8;
      v7 = (const WCHAR *)sub_1800876C4(a1, &v21, &v17, 0LL);
      v8 = pv;
      pv = 0LL;
      CoTaskMemFree(v8);
      if ( v22[1] )
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v22[1] + 16LL))(v22[1]);
      v9 = v22[0];
      v22[0] = 0LL;
      CoTaskMemFree(v9);
      v10 = v18;
    }
    v2 = -2147023741;
    v11 = *(_DWORD *)(a1 + 220);
    if ( v7 )
    {
      if ( (v11 & 4) == 0
        || CompareStringOrdinal(*(LPCWCH *)(a1 + 48), -1, v7, -1, 1) != 2
        || *v3
        && (*(int (__fastcall **)(_QWORD, _QWORD, const WCHAR *))(*(_QWORD *)*v3 + 56LL))(*v3, 0LL, L"URL Protocol") >= 0 )
      {
        v12 = v7;
LABEL_12:
        v2 = sub_18003EF00(a1, v12, 0LL);
      }
    }
    else if ( (v11 & 4) != 0 && (v11 & 1) == 0 )
    {
      v12 = L"Unknown";
      goto LABEL_12;
    }
  }
  v13 = 0LL;
  for ( i = (LPVOID *)v17; v13 < v10; ++v13 )
    CoTaskMemFree(i[v13]);
  if ( i )
  {
    CoTaskMemFree(i);
    v17 = 0LL;
  }
  v18 = 0LL;
  *((_QWORD *)&v19 + 1) = 0LL;
  sub_1800B5D8C(&v17);
  return (unsigned int)v2;
}
