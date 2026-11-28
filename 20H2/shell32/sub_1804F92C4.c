/*
 * XREFs of sub_1804F92C4 @ 0x1804F92C4
 * Callers:
 *     sub_1804F90B0 @ 0x1804F90B0 (sub_1804F90B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18027A454 @ 0x18027A454 (sub_18027A454.c)
 *     sub_1804F7318 @ 0x1804F7318 (sub_1804F7318.c)
 *     sub_1804F77F4 @ 0x1804F77F4 (sub_1804F77F4.c)
 *     sub_1804F7B60 @ 0x1804F7B60 (sub_1804F7B60.c)
 *     sub_1804F83F8 @ 0x1804F83F8 (sub_1804F83F8.c)
 *     sub_1804F95F8 @ 0x1804F95F8 (sub_1804F95F8.c)
 *     sub_1804FF014 @ 0x1804FF014 (sub_1804FF014.c)
 *     sub_1805003DC @ 0x1805003DC (sub_1805003DC.c)
 *     sub_180500414 @ 0x180500414 (sub_180500414.c)
 *     sub_180500F24 @ 0x180500F24 (sub_180500F24.c)
 */

__int64 __fastcall sub_1804F92C4(__int64 *a1, __int64 a2)
{
  int v2; // r14d
  unsigned int v5; // ebp
  int v6; // eax
  int v7; // r8d
  int v8; // r9d
  _DWORD *v9; // r15
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rax
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rax
  int v20; // [rsp+20h] [rbp-268h]
  void *pData; // [rsp+30h] [rbp-258h] BYREF
  char v22[528]; // [rsp+40h] [rbp-248h] BYREF

  v2 = 0;
  v5 = -2147023673;
  if ( (*((_BYTE *)a1 + 36) & 1) == 0 || !(unsigned int)sub_18027A454(a2) )
  {
    v6 = (*(__int64 (__fastcall **)(__int64 *))(*a1 + 128))(a1);
    if ( (int)sub_180500F24(v6, a2, v7, v8, (__int64)&pData) >= 0 )
    {
      v9 = pData;
      v10 = sub_180500414(pData);
      if ( v10 == -2147023673 )
      {
        v2 = 1;
      }
      else if ( v10 == 1 )
      {
        v11 = v9[12];
        v12 = (*(__int64 (__fastcall **)(__int64 *))(*a1 + 128))(a1);
        if ( (unsigned int)sub_1804FF014(v12, v13, a2, v11) == 1 )
          v2 = 1;
      }
      sub_1805003DC();
    }
  }
  if ( !v2 )
  {
    v14 = sub_1804F83F8(a1, a2);
    v5 = v14;
    if ( v14 == 1 )
    {
      if ( (int)sub_1804F77F4(hInstance, a2, 0, 0x8781u, v20, v22) >= 0 )
      {
        v15 = (*(__int64 (__fastcall **)(__int64 *))(*a1 + 128))(a1);
        ShellMessageBoxWrapW(hInstance, v15, v22, 34674LL, 48);
      }
    }
    else if ( v14 >= 0 )
    {
      if ( !(unsigned int)sub_1804F95F8(a1, 0LL) )
        sub_1804F7B60(a1, a2, 0, 0);
      if ( !(unsigned int)sub_1804F95F8(a1, 1LL) )
        sub_1804F7B60(a1, a2, 1u, 0);
      if ( *((_DWORD *)a1 + 78) < 0x20u )
        *((_DWORD *)a1 + (unsigned int)(*((_DWORD *)a1 + 78))++ + 14) = sub_1804F7318(a2, v16, v17);
      v18 = *a1;
      *((_DWORD *)a1 + 10) = 1;
      (*(void (__fastcall **)(__int64 *))(v18 + 48))(a1);
    }
  }
  return v5;
}
