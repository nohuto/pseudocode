/*
 * XREFs of sub_1801FC834 @ 0x1801FC834
 * Callers:
 *     sub_1801FC788 @ 0x1801FC788 (sub_1801FC788.c)
 *     sub_1801FF6FC @ 0x1801FF6FC (sub_1801FF6FC.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180025B90 @ 0x180025B90 (sub_180025B90.c)
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180045E20 @ 0x180045E20 (sub_180045E20.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18005FB08 @ 0x18005FB08 (sub_18005FB08.c)
 *     sub_1800760F0 @ 0x1800760F0 (sub_1800760F0.c)
 *     sub_1800B23A0 @ 0x1800B23A0 (sub_1800B23A0.c)
 *     sub_1800F6D64 @ 0x1800F6D64 (sub_1800F6D64.c)
 *     sub_18010F0C0 @ 0x18010F0C0 (sub_18010F0C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DFA24 @ 0x1801DFA24 (sub_1801DFA24.c)
 *     sub_1801E2270 @ 0x1801E2270 (sub_1801E2270.c)
 *     sub_1801E22D8 @ 0x1801E22D8 (sub_1801E22D8.c)
 *     sub_1801E26A0 @ 0x1801E26A0 (sub_1801E26A0.c)
 *     sub_1801E31A8 @ 0x1801E31A8 (sub_1801E31A8.c)
 *     sub_1801E345C @ 0x1801E345C (sub_1801E345C.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_11 @ 0x1801E3968 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_11.c)
 *     sub_1801E56C8 @ 0x1801E56C8 (sub_1801E56C8.c)
 *     sub_1801E9FF0 @ 0x1801E9FF0 (sub_1801E9FF0.c)
 *     sub_1801EAE10 @ 0x1801EAE10 (sub_1801EAE10.c)
 *     sub_1801EB280 @ 0x1801EB280 (sub_1801EB280.c)
 *     sub_1801EBE28 @ 0x1801EBE28 (sub_1801EBE28.c)
 *     sub_1801F21A8 @ 0x1801F21A8 (sub_1801F21A8.c)
 *     sub_1801F2404 @ 0x1801F2404 (sub_1801F2404.c)
 *     sub_1801FA068 @ 0x1801FA068 (sub_1801FA068.c)
 *     sub_1801FEC0C @ 0x1801FEC0C (sub_1801FEC0C.c)
 *     sub_180514BB8 @ 0x180514BB8 (sub_180514BB8.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1801FC834(_QWORD *a1, const CHAR *a2, int a3)
{
  int (__fastcall ***v5)(_QWORD, _DWORD *, __int64 *); // r12
  void *v6; // rbx
  IUnknown *v7; // rdi
  int v8; // r13d
  int v9; // ebx
  unsigned int v10; // r15d
  int v11; // r12d
  int v12; // r14d
  void *v13; // rbx
  __int64 v14; // r9
  __int64 v15; // rcx
  unsigned int v17; // [rsp+40h] [rbp-C0h] BYREF
  int (__fastcall ***v18)(_QWORD, _DWORD *, __int64 *); // [rsp+48h] [rbp-B8h] BYREF
  int (__fastcall ***v19)(_QWORD, _DWORD *, __int64 *); // [rsp+50h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v21; // [rsp+60h] [rbp-A0h] BYREF
  int v22; // [rsp+68h] [rbp-98h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v24; // [rsp+78h] [rbp-88h] BYREF
  IUnknown *v25; // [rsp+80h] [rbp-80h] BYREF
  WCHAR pwszDst[96]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v27[40]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v28[192]; // [rsp+290h] [rbp+190h] BYREF

  v22 = a3;
  v5 = (int (__fastcall ***)(_QWORD, _DWORD *, __int64 *))((unsigned __int64)(a1 + 25) & -(__int64)(a1 != 0LL));
  v18 = v5;
  sub_1800F6D64((__int64 *)&v25);
  v6 = 0LL;
  v20 = 0LL;
  v7 = v25;
  if ( v25 )
  {
    sub_18010F0C0((void **)&v20, 0LL);
    sub_180045E20((__int64)&v7[6], &v20);
    v6 = (void *)v20;
  }
  sub_1801E31A8((__int64)v27, (__int64)"DefViewInvoke");
  v27[0] = off_1805B29F0;
  sub_1801F21A8((__int64)v27, (__int64)v6);
  if ( v6 )
    CoTaskMemFree(v6);
  v8 = sub_1801FA068((__int64)a1);
  v9 = 0;
  v10 = 1;
  if ( !a2 )
  {
    if ( !(unsigned int)sub_1801FEC0C(a1) )
    {
      sub_1801E56C8((__int64 *)&pv, (__int64)v7, v5);
      sub_1801E345C((__int64)pwszDst, 2, (__int64)&pszStart);
      v18 = (int (__fastcall ***)(_QWORD, _DWORD *, __int64 *))pv;
      v22 = 35;
      sub_1801E22D8(
        &v22,
        &v18,
        (_QWORD *)((char *)a1 + (-(__int64)(a1[131] != 0LL) & 0xFFFFFFFFFFFFFFF8uLL) + 1056),
        (__int64)pwszDst);
      sub_1801F2404((__int64)v27, 1);
      sub_18001D3AC((__int64 *)&pv);
      goto LABEL_34;
    }
    if ( (v22 & 0x20) != 0 )
    {
      a2 = "properties";
    }
    else
    {
      v9 = 2;
      v8 |= 1u;
      if ( (v22 & 4) != 0 )
        v8 |= 4u;
    }
  }
  v11 = v9 | 4;
  if ( a2 || (v11 = v9, sub_1801EBE28((__int64)a1)) && (int)sub_1800760F0((__int64)a1, 203, 0LL) >= 0 )
  {
    if ( SHAnsiToUnicode(a2, pwszDst, 64) || (v12 = sub_180036360(), v12 >= 0) )
    {
      sub_180025B90((__int64)a1);
      v12 = sub_18005FB08((__int64)a1, 1u, 0, &stru_1805F5500, &v20);
      if ( v12 >= 0 )
      {
        pv = 0LL;
        sub_180058D2C(&pv, 0LL);
        sub_1801E9FF0((__int64)a1, (char **)&pv);
        v24 = 0LL;
        LODWORD(v21) = 4;
        v17 = 0;
        v12 = sub_1801E26A0((__int64 *)&v24, &v17, (int *)&v21);
        v13 = pv;
        if ( v12 >= 0 )
        {
          sub_1801DFA24(dword_1806DA7B8, 0, 3u);
          (*(void (__fastcall **)(unsigned __int64, _QWORD *))(*(_QWORD *)v24 + 24LL))(v24, a1);
          sub_1801EB280(&v18, v7, (IUnknown *)((v24 + 40) & -(__int64)(v24 != 0)), v18);
          v14 = (unsigned __int8)(v22 & 8) << 27;
          LODWORD(v14) = v14 | 0x10000000;
          if ( (v22 & 4) == 0 )
            v14 = (unsigned __int8)(v22 & 8) << 27;
          v12 = sub_180514BB8(
                  a1[78],
                  (v24 + 40) & ((unsigned __int128)-(__int128)v24 >> 64),
                  v20,
                  v14,
                  v8,
                  (unsigned __int64)pwszDst & -(__int64)(pwszDst[0] != 0),
                  v13);
          if ( v12 >= 0
            && (int)sub_1801EAE10(v20, (__int64)&v22) >= 0
            && v22
            && (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v20 + 64LL))(v20, 0LL, &v21) >= 0 )
          {
            if ( v22 == 1 )
            {
              v15 = a1[105];
              if ( v15 )
                (*(void (__fastcall **)(__int64, __int64, WCHAR *, __int64))(*(_QWORD *)v15 + 24LL))(
                  v15,
                  108LL,
                  pwszDst,
                  v21);
            }
            sub_1801E345C((__int64)v28, v11, (__int64)pwszDst);
            v19 = v18;
            v17 = 35;
            sub_1801E2270(&v17, &v19, &v21, (__int64)v28);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
          }
          sub_18001D3AC((__int64 *)&v18);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
        sub_18001D3AC((__int64 *)&v24);
        if ( v13 )
          CoTaskMemFree(v13);
      }
    }
  }
  else
  {
    v12 = -2147024891;
  }
  sub_1801F2404((__int64)v27, v12);
  v10 = v12;
LABEL_34:
  std::stringbuf::~stringbuf(v27);
  if ( v7 )
    sub_1800B23A0((__int64)v7);
  return v10;
}
