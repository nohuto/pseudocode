/*
 * XREFs of sub_1800654A0 @ 0x1800654A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180063BEC @ 0x180063BEC (sub_180063BEC.c)
 *     sub_180067704 @ 0x180067704 (sub_180067704.c)
 *     sub_18006AB78 @ 0x18006AB78 (sub_18006AB78.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800654A0(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v5; // rsi
  int v6; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall ***v8)(_QWORD, void *, __int64 *); // rdi
  __int64 (__fastcall *v9)(_QWORD, void *, __int64 *); // rbx
  int v10; // eax
  __int64 v12; // rdx
  __int64 v13; // [rsp+20h] [rbp-30h] BYREF
  int v14; // [rsp+2Ch] [rbp-24h]
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  __int64 v16; // [rsp+38h] [rbp-18h] BYREF
  __int64 v17; // [rsp+40h] [rbp-10h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]

  v17 = a3;
  v16 = 0LL;
  v5 = a1 - 16;
  sub_18001DEC0(&v16);
  v6 = sub_180067704(v5, a2, &v16);
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_18006CA9C(retaddr, 5371LL, "shell\\shell32\\listviewhost.cpp", (unsigned int)v6);
    goto LABEL_11;
  }
  v15 = 0LL;
  v8 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 888);
  v9 = **v8;
  sub_18001D3AC(&v15);
  v10 = v9(v8, &unk_1805F5A60, &v15);
  v7 = v10;
  if ( v10 < 0 )
  {
    v12 = 5374LL;
  }
  else
  {
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v15 + 40LL))(v15, v16, &v17);
    v7 = v10;
    if ( v10 >= 0 )
    {
      if ( (unsigned __int8)sub_18006AB78(v5) )
      {
        sub_180063BEC(&v13);
        *(_BYTE *)(v5 + 794) = 1;
        if ( *(_BYTE *)(v5 + 792) )
        {
          SetTimer(*(HWND *)(v5 + 832), 1uLL, 0xFAu, 0LL);
          *(_BYTE *)(v5 + 793) = 1;
        }
        if ( v13 )
          *(_DWORD *)(v13 + 16) = v14;
      }
      v7 = 0;
      goto LABEL_10;
    }
    v12 = 5376LL;
  }
  sub_18006CA9C(retaddr, v12, "shell\\shell32\\listviewhost.cpp", (unsigned int)v10);
LABEL_10:
  sub_18001D3AC(&v15);
LABEL_11:
  sub_18001DEC0(&v16);
  return v7;
}
