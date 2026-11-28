/*
 * XREFs of sub_1800672C0 @ 0x1800672C0
 * Callers:
 *     sub_18006B860 @ 0x18006B860 (sub_18006B860.c)
 *     sub_1800B49C4 @ 0x1800B49C4 (sub_1800B49C4.c)
 *     sub_180128D38 @ 0x180128D38 (sub_180128D38.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180067A28 @ 0x180067A28 (sub_180067A28.c)
 *     sub_180067B6C @ 0x180067B6C (sub_180067B6C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180083B7C @ 0x180083B7C (sub_180083B7C.c)
 *     sub_180083DE8 @ 0x180083DE8 (sub_180083DE8.c)
 *     sub_180083FA4 @ 0x180083FA4 (sub_180083FA4.c)
 *     sub_180083FD4 @ 0x180083FD4 (sub_180083FD4.c)
 *     sub_1800843B8 @ 0x1800843B8 (sub_1800843B8.c)
 *     sub_18008455C @ 0x18008455C (sub_18008455C.c)
 *     sub_180093720 @ 0x180093720 (sub_180093720.c)
 *     sub_180093CA0 @ 0x180093CA0 (sub_180093CA0.c)
 *     sub_1800C2C00 @ 0x1800C2C00 (sub_1800C2C00.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119A4 @ 0x1801119A4 (sub_1801119A4.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1801119D4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_18058371C @ 0x18058371C (sub_18058371C.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1800672C0(__int64 a1, char a2)
{
  unsigned int *v4; // r13
  int v5; // eax
  unsigned int v6; // esi
  __int64 v7; // rdx
  char *v8; // rdi
  __int64 (__fastcall ***v9)(_QWORD, void *, __int64 *); // rsi
  __int64 (__fastcall *v10)(_QWORD, void *, __int64 *); // rbx
  int v11; // eax
  unsigned int v12; // r15d
  unsigned int v13; // eax
  __int64 v14; // rsi
  __int64 (__fastcall *v15)(__int64, _QWORD, _QWORD, void *, __int64 *); // rbx
  int v16; // eax
  char *v17; // r13
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, void *, const IID *, __int64 *); // rsi
  int v20; // eax
  __int64 v21; // rdx
  int v22; // eax
  __int64 v23; // rdx
  unsigned int v24; // eax
  __int64 (__fastcall *v25)(__int64, char *, _QWORD, _QWORD); // r10
  __int64 v26; // r11
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rdx
  char v31[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v32; // [rsp+48h] [rbp-B8h] BYREF
  int v33; // [rsp+50h] [rbp-B0h]
  _BYTE v34[320]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v35; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v36; // [rsp+1A8h] [rbp+A8h] BYREF
  __int64 v37; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v38; // [rsp+1B8h] [rbp+B8h] BYREF
  __int64 v39; // [rsp+1C0h] [rbp+C0h] BYREF
  char v40[8]; // [rsp+1C8h] [rbp+C8h] BYREF
  void *v41; // [rsp+1D0h] [rbp+D0h] BYREF
  _BYTE v42[48]; // [rsp+1E0h] [rbp+E0h] BYREF
  _DWORD *v43; // [rsp+210h] [rbp+110h]
  void *retaddr; // [rsp+368h] [rbp+268h]

  if ( *(_QWORD *)(a1 + 232) )
  {
    if ( *(_QWORD *)a1 && *(_QWORD *)(a1 + 8) )
    {
      sub_180083FA4(v42);
      if ( **(_DWORD **)(a1 + 304) == 1 )
      {
        v28 = sub_180083DE8(a1 + 256, v34);
        sub_180083B7C(v42, v28);
        sub_180083FD4(v34);
      }
      v35 = 0;
      v4 = (unsigned int *)(a1 + 240);
      v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, unsigned int *, char *, __int64))(**(_QWORD **)(a1 + 232)
                                                                                               + 32LL))(
             *(_QWORD *)(a1 + 232),
             0LL,
             1LL,
             &v35,
             v40,
             a1 + 240);
      v6 = v5;
      if ( v5 < 0 )
      {
        sub_18006CA9C(
          retaddr,
          419LL,
          "shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
          (unsigned int)v5);
LABEL_26:
        sub_180083FD4(v42);
        return v6;
      }
      sub_180093CA0(&v41, v35);
      v8 = (char *)v41;
      if ( !v41 )
      {
        v6 = -2147024882;
        sub_18006CA9C(retaddr, 422LL, "shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", 2147942414LL);
LABEL_24:
        if ( v8 )
        {
          `eh vector destructor iterator'(v8, 0x20uLL, *((_QWORD *)v8 - 1), sub_1800AD7A0);
          sub_1801119A4(v8 - 8, 32LL * *((_QWORD *)v8 - 1) + 8);
        }
        goto LABEL_26;
      }
      LOBYTE(v7) = 1;
      sub_180093720(&unk_1806DBC40, v7);
      v38 = 0LL;
      v9 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 232);
      v10 = **v9;
      sub_18001D3AC(&v38);
      v11 = v10(v9, &unk_1805F5A60, &v38);
      v6 = v11;
      if ( v11 < 0 )
      {
        v29 = 427LL;
      }
      else
      {
        v12 = 0;
        v13 = v35;
        if ( v35 )
        {
          while ( 1 )
          {
            v36 = 0LL;
            v14 = *(_QWORD *)(a1 + 232);
            v15 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, void *, __int64 *))(*(_QWORD *)v14 + 56LL);
            sub_18001DEC0(&v36);
            v16 = v15(v14, *v4, v12, &unk_1805F5A70, &v36);
            v6 = v16;
            if ( v16 < 0 )
              break;
            v39 = 0LL;
            v16 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v38 + 48LL))(v38, v36, &v39);
            v6 = v16;
            if ( v16 < 0 )
            {
              v30 = 435LL;
              goto LABEL_39;
            }
            v31[0] = 0;
            v32 = 0LL;
            v33 = 0;
            v16 = sub_180067B6C(a1, &v39, &v32, v31);
            v6 = v16;
            if ( v16 < 0 )
            {
              v30 = 438LL;
              goto LABEL_39;
            }
            v17 = &v8[32 * v12];
            *(_QWORD *)v17 = v32;
            *((_DWORD *)v17 + 2) = v33;
            if ( !v31[0] && !a2 && *v43 == 1 )
              sub_18058371C(v42, v39);
            v37 = 0LL;
            v18 = v36;
            v19 = *(__int64 (__fastcall **)(__int64, void *, const IID *, __int64 *))(*(_QWORD *)v36 + 72LL);
            sub_18001D3AC(&v37);
            v20 = v19(v18, &unk_1805F5A40, &stru_1805F4700, &v37);
            if ( v20 != -2147217662 )
            {
              if ( v20 < 0 )
              {
                sub_1801E13B8(retaddr, 450LL, "shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp");
              }
              else
              {
                LOBYTE(v21) = 1;
                v22 = sub_180067A28(retaddr, v21, v37, &v8[32 * v12]);
                v6 = v22;
                if ( v22 < 0 )
                {
                  sub_18006CA9C(
                    retaddr,
                    455LL,
                    "shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
                    (unsigned int)v22);
                  sub_18001D3AC(&v37);
                  goto LABEL_40;
                }
              }
            }
            sub_18001D3AC(&v37);
            sub_18001DEC0(&v36);
            ++v12;
            v13 = v35;
            if ( v12 >= v35 )
              goto LABEL_19;
            v4 = (unsigned int *)(a1 + 240);
          }
          v30 = 431LL;
LABEL_39:
          sub_18006CA9C(
            retaddr,
            v30,
            "shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
            (unsigned int)v16);
LABEL_40:
          sub_18001DEC0(&v36);
          goto LABEL_23;
        }
LABEL_19:
        sub_18008455C(v42, v8, v13);
        LOBYTE(v23) = a2;
        v24 = sub_1800C2C00(a1, v23);
        v11 = v25(v26, v8, v35, v24);
        v6 = v11;
        if ( v11 >= 0 )
        {
          *(_DWORD *)(a1 + 224) = 1;
          if ( *v43 == 1 )
          {
            *(_BYTE *)(a1 + 568) = 0;
            sub_1800843B8(v42);
          }
          v6 = 0;
          goto LABEL_23;
        }
        v29 = 458LL;
      }
      sub_18006CA9C(retaddr, v29, "shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", (unsigned int)v11);
LABEL_23:
      sub_18001D3AC(&v38);
      goto LABEL_24;
    }
    sub_18006CA9C(retaddr, 409LL, "shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", 2147947423LL);
  }
  return 2147947423LL;
}
