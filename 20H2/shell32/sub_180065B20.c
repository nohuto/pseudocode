/*
 * XREFs of sub_180065B20 @ 0x180065B20
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180067158 @ 0x180067158 (sub_180067158.c)
 *     sub_180069338 @ 0x180069338 (sub_180069338.c)
 *     sub_180069370 @ 0x180069370 (sub_180069370.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180430EDC @ 0x180430EDC (sub_180430EDC.c)
 *     sub_18043258C @ 0x18043258C (sub_18043258C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180065B20(__int64 a1)
{
  __int64 v2; // rsi
  __int64 (__fastcall ***v3)(_QWORD, void *, __int64 *); // rdi
  __int64 (__fastcall *v4)(_QWORD, void *, __int64 *); // rbx
  int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // ebx
  int v9; // eax
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, const IID *, __int64 *); // rdi
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rdx
  _BYTE v16[16]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v17; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v18; // [rsp+48h] [rbp-38h] BYREF
  __int64 v19; // [rsp+50h] [rbp-30h] BYREF
  __int64 v20; // [rsp+58h] [rbp-28h] BYREF
  _BYTE v21[16]; // [rsp+60h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+8h]

  v2 = a1 - 72;
  sub_180069370(v16, (a1 + 64) & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 72) >> 64), 0LL);
  *(_BYTE *)(a1 + 722) = 1;
  v17 = 0LL;
  v3 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 808);
  v4 = **v3;
  sub_18001D3AC(&v17);
  v5 = v4(v3, &unk_1805F5B08, &v17);
  v8 = v5;
  if ( v5 < 0 )
  {
    v13 = 4466LL;
LABEL_12:
    sub_18006CA9C(retaddr, v13, "shell\\shell32\\listviewhost.cpp", (unsigned int)v5);
    goto LABEL_9;
  }
  if ( (qword_1806DA480 & 0x80u) != 0LL )
    sub_1800C9170(v6, &unk_180622820, v7, 1LL, v21);
  v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 64LL))(v17);
  v8 = v5;
  if ( v5 < 0 )
  {
    v13 = 4469LL;
    goto LABEL_12;
  }
  v20 = 0LL;
  sub_18001D3AC(&v20);
  v9 = sub_180067158(v2, &v20);
  v8 = v9;
  if ( v9 < 0 )
  {
    sub_18006CA9C(retaddr, 4472LL, "shell\\shell32\\listviewhost.cpp", (unsigned int)v9);
    goto LABEL_8;
  }
  v19 = 0LL;
  v10 = v20;
  v11 = *(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v20 + 144LL);
  sub_18001DEC0(&v19);
  v8 = v11(v10, &stru_1805F5510, &v19);
  if ( v8 >= 0 )
  {
    v14 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v19 + 24LL))(v19, &v18);
    v8 = v14;
    if ( v14 < 0 )
    {
      v15 = 4478LL;
LABEL_21:
      sub_18006CA9C(retaddr, v15, "shell\\shell32\\listviewhost.cpp", (unsigned int)v14);
      goto LABEL_7;
    }
    if ( v18 )
    {
      v14 = sub_180430EDC(v2, v17);
      v8 = v14;
      if ( v14 < 0 )
      {
        v15 = 4481LL;
        goto LABEL_21;
      }
      v14 = sub_18043258C(v2, v17, v19, v18);
      v8 = v14;
      if ( v14 < 0 )
      {
        v15 = 4482LL;
        goto LABEL_21;
      }
    }
    v8 = 0;
  }
LABEL_7:
  sub_18001DEC0(&v19);
LABEL_8:
  sub_18001D3AC(&v20);
LABEL_9:
  sub_18001D3AC(&v17);
  sub_180069338(v16);
  return (unsigned int)v8;
}
