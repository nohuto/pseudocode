/*
 * XREFs of sub_1803F76E0 @ 0x1803F76E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180062464 @ 0x180062464 (sub_180062464.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803F6E2C @ 0x1803F6E2C (sub_1803F6E2C.c)
 *     sub_1803F7CD4 @ 0x1803F7CD4 (sub_1803F7CD4.c)
 *     sub_1803F8760 @ 0x1803F8760 (sub_1803F8760.c)
 *     sub_1803F8FE0 @ 0x1803F8FE0 (sub_1803F8FE0.c)
 *     sub_1803F9AA4 @ 0x1803F9AA4 (sub_1803F9AA4.c)
 *     sub_1803F9B04 @ 0x1803F9B04 (sub_1803F9B04.c)
 *     sub_1803F9B84 @ 0x1803F9B84 (sub_1803F9B84.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803F76E0(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, __int64 *a5)
{
  unsigned __int64 v5; // rbx
  __int64 v6; // r13
  char v9; // r12
  int v10; // edi
  int v11; // ecx
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, void *, __int64 *); // rdi
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v17; // [rsp+58h] [rbp-A8h]
  __int64 v18; // [rsp+68h] [rbp-98h] BYREF
  __int64 v19; // [rsp+70h] [rbp-90h] BYREF
  int v20; // [rsp+78h] [rbp-88h] BYREF
  __int64 v21[2]; // [rsp+80h] [rbp-80h] BYREF
  _WORD v22[304]; // [rsp+90h] [rbp-70h] BYREF

  v5 = a4;
  LODWORD(v18) = a4;
  v6 = a3;
  *a5 = 0LL;
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1803F9B04(a1, 0, a1 + 240, *(unsigned __int16 *)(a1 + 256), a1 + 260);
  v9 = 0;
  if ( !a2 )
  {
    v10 = -2147024809;
    goto LABEL_22;
  }
  v10 = sub_180062464(v22, 300LL, a2 + 2 * v6, v5);
  if ( v10 >= 0 )
  {
    v19 = 0LL;
    sub_18001D3AC(&v19);
    if ( (int)sub_1803F8FE0(a1, v22, &v19) < 0 )
    {
      v10 = -2147467263;
      v9 = 1;
      goto LABEL_21;
    }
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v19 + 40LL))(v19, &v20) < 0 || !v20 )
    {
      v10 = -2147319765;
      v9 = 2;
      goto LABEL_21;
    }
    v10 = sub_1803F8760(v11, v19, a2, v6, v5);
    if ( v10 < 0 )
    {
      v9 = 3;
      goto LABEL_21;
    }
    sub_1803F6E2C(v21);
    v12 = v21[0];
    if ( v21[0] )
    {
      v10 = sub_1803F7CD4(v21[0], a1, a2, v6, v18, 1);
      if ( v10 >= 0 )
      {
        *(_DWORD *)(v12 + 52) = 1;
        sub_1803F9AA4(*(unsigned int *)(v12 + 56));
        *(_DWORD *)(v12 + 56) = 0;
        *(_QWORD *)(v12 + 64) = v17;
        v18 = 0LL;
        v13 = **(__int64 (__fastcall ***)(__int64, void *, __int64 *))v12;
        sub_18001D3AC(&v18);
        v10 = v13(v12, &unk_1806419A8, &v18);
        if ( v10 >= 0 )
        {
          v14 = v18;
          v18 = 0LL;
          *a5 = v14;
        }
        sub_18001D3AC(&v18);
        if ( v10 >= 0 )
          goto LABEL_17;
      }
    }
    else
    {
      v10 = -2147024882;
    }
    sub_1803F9AA4(0LL);
LABEL_17:
    sub_18001D3AC(v21);
LABEL_21:
    sub_18001D3AC(&v19);
  }
LABEL_22:
  if ( (qword_1806DA480 & 1) != 0 )
  {
    if ( a2 )
    {
      v15 = -1LL;
      do
        ++v15;
      while ( *(_WORD *)(a2 + 2 * v15) );
    }
    else
    {
      LODWORD(v15) = 0;
    }
    sub_1803F9B84(v15, 0, a1 + 240, *(unsigned __int16 *)(a1 + 256), a1 + 260, v10, v15, 0, v9);
  }
  return (unsigned int)v10;
}
