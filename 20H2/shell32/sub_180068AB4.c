/*
 * XREFs of sub_180068AB4 @ 0x180068AB4
 * Callers:
 *     sub_1800687DC @ 0x1800687DC (sub_1800687DC.c)
 *     sub_1800688BC @ 0x1800688BC (sub_1800688BC.c)
 *     sub_18006B514 @ 0x18006B514 (sub_18006B514.c)
 *     sub_1800CBB84 @ 0x1800CBB84 (sub_1800CBB84.c)
 *     sub_180127C30 @ 0x180127C30 (sub_180127C30.c)
 *     sub_180127E30 @ 0x180127E30 (sub_180127E30.c)
 *     sub_18012802C @ 0x18012802C (sub_18012802C.c)
 *     sub_180128228 @ 0x180128228 (sub_180128228.c)
 *     sub_1801283F8 @ 0x1801283F8 (sub_1801283F8.c)
 *     sub_1801285EC @ 0x1801285EC (sub_1801285EC.c)
 *     sub_1801287E0 @ 0x1801287E0 (sub_1801287E0.c)
 *     sub_1801289A8 @ 0x1801289A8 (sub_1801289A8.c)
 *     sub_18042BED8 @ 0x18042BED8 (sub_18042BED8.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_180068C00 @ 0x180068C00 (sub_180068C00.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180068AB4(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall ***v8)(_QWORD, void *, __int64 *); // rdi
  __int64 (__fastcall *v9)(_QWORD, void *, __int64 *); // rbx
  int v10; // eax
  unsigned int v11; // edi
  void *v12; // rbx
  __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // eax
  void *v16; // rax
  unsigned int v18; // [rsp+20h] [rbp-20h] BYREF
  __int64 v19; // [rsp+28h] [rbp-18h] BYREF
  LPVOID lpMem; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+68h] [rbp+28h]

  *a2 = 0LL;
  *a3 = 0LL;
  if ( !*(_BYTE *)(a1 + 800) )
    return 2147942421LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 880) + 752LL))(
         *(_QWORD *)(a1 + 880),
         &v18);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( v18 )
    {
      v19 = 0LL;
      v8 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 880);
      v9 = **v8;
      sub_18001D3AC(&v19);
      v10 = v9(v8, &unk_1805F5AD8, &v19);
      v11 = v10;
      if ( v10 < 0 )
      {
        sub_18006CA9C(retaddr, 901LL, "shell\\shell32\\listviewhost.cpp", (unsigned int)v10);
LABEL_12:
        sub_18001D3AC(&v19);
        return v11;
      }
      sub_180068C00(&lpMem, (int)v18);
      v12 = lpMem;
      if ( lpMem )
      {
        v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID))(*(_QWORD *)v19 + 1160LL))(v19, v18, lpMem);
        v11 = v15;
        if ( v15 >= 0 )
        {
          *a2 = (int)v18;
          v16 = v12;
          v12 = 0LL;
          *a3 = v16;
          v11 = 0;
LABEL_10:
          if ( v12 )
            sub_1800687A0(v12);
          goto LABEL_12;
        }
        v13 = (unsigned int)v15;
        v14 = 906LL;
      }
      else
      {
        v11 = -2147024882;
        v13 = 2147942414LL;
        v14 = 904LL;
      }
      sub_18006CA9C(retaddr, v14, "shell\\shell32\\listviewhost.cpp", v13);
      goto LABEL_10;
    }
    return 2147942421LL;
  }
  sub_18006CA9C(retaddr, 897LL, "shell\\shell32\\listviewhost.cpp", (unsigned int)v6);
  return v7;
}
