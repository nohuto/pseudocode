/*
 * XREFs of sub_180324B70 @ 0x180324B70
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180324F10 @ 0x180324F10 (sub_180324F10.c)
 *     sub_1803256C4 @ 0x1803256C4 (sub_1803256C4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180324B70(__int64 a1, HMENU a2, UINT a3, unsigned int a4, __int64 a5, unsigned int a6)
{
  UINT_PTR v6; // r12
  int v11; // eax
  unsigned int v12; // edi
  bool v13; // r15
  char v14; // di
  int MenuPosFromID; // eax
  UINT v16; // edx
  char v17[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v18; // [rsp+34h] [rbp-CCh] BYREF
  void *ppvOut; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+40h] [rbp-C0h] BYREF
  int v21; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v22[4]; // [rsp+4Ch] [rbp-B4h] BYREF
  _BYTE v23[16]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Buffer[128]; // [rsp+60h] [rbp-A0h] BYREF
  _UNKNOWN *retaddr; // [rsp+1B8h] [rbp+B8h]

  v6 = a4;
  v18 = 0;
  if ( (*(int (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 24) + 48LL))(
         *(_QWORD *)(a1 + 24),
         67584LL,
         &v18) >= 0
    && (v18 & 0x10800) == 0x10800 )
  {
    return 2147946750LL;
  }
  v20 = 0LL;
  v17[0] = 1;
  sub_18001D3AC(&v20);
  v11 = sub_180324F10(a1 - 16, 0LL, &v20, v17);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v13 = (*(unsigned int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v20 + 48LL))(v20, 0x20000000LL, v22) == 0;
    if ( (unsigned int)sub_1803256C4(a1 - 16, a6) )
    {
      v14 = v17[0];
      if ( !v17[0] )
      {
        ppvOut = 0LL;
        sub_18001D3AC((__int64 *)&ppvOut);
        if ( IUnknown_QueryService(*(IUnknown **)(a1 - 8), &stru_1805F50C0, &stru_18060DAD0, &ppvOut) >= 0
          && (*(int (__fastcall **)(void *, _BYTE *, int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v23, &v21) >= 0 )
        {
          MenuPosFromID = GetMenuPosFromID(a2, v21 - 1);
          if ( MenuPosFromID != -1 )
            a3 = MenuPosFromID;
        }
        sub_18001D3AC((__int64 *)&ppvOut);
      }
      LoadStringW(hInstance, v13 ? 1040 : 1033, Buffer, 128);
      if ( !v14 )
      {
        v16 = a3++;
        InsertMenuW(a2, v16, 0xC00u, 0LL, 0LL);
      }
      InsertMenuW(a2, a3, 0x400u, v6, Buffer);
    }
    v12 = 1;
  }
  else
  {
    sub_18006CA9C((int)retaddr, 255, (int)"shell\\shell32\\opencontainingmenu.cpp", v11);
  }
  sub_18001D3AC(&v20);
  return v12;
}
