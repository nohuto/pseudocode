/*
 * XREFs of sub_18006E648 @ 0x18006E648
 * Callers:
 *     sub_180093928 @ 0x180093928 (sub_180093928.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18006E74C @ 0x18006E74C (sub_18006E74C.c)
 *     sub_18006EB3C @ 0x18006EB3C (sub_18006EB3C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18045E0EC @ 0x18045E0EC (sub_18045E0EC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18006E648(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  int v8; // eax
  int v9; // eax
  unsigned int v10; // ebx
  int v12; // edx
  _DWORD v13[148]; // [rsp+40h] [rbp-278h] BYREF
  LPBC v14; // [rsp+290h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+2B8h] [rbp+0h]

  sub_18006EB3C(&v14);
  if ( a2 )
  {
    v8 = *(_DWORD *)(a3 + 24);
    if ( (v8 & 1) != 0 )
    {
      v13[0] = (v8 & 2) != 0 ? 16 : 128;
      memset(&v13[1], 0, 0x24CuLL);
      v9 = sub_18006E74C(&v14, v13);
      v10 = v9;
      if ( v9 < 0 )
      {
        v12 = 276;
LABEL_12:
        sub_18006CA9C((int)retaddr, v12, (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", v9);
        goto LABEL_7;
      }
      if ( (*(_BYTE *)(a3 + 24) & 4) != 0 )
      {
        v9 = sub_18045E0EC(&v14, L"ParseAsCommonItem");
        v10 = v9;
        if ( v9 < 0 )
        {
          v12 = 280;
          goto LABEL_12;
        }
      }
    }
  }
  v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPBC, _QWORD, _QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 208) + 24LL))(
         *(_QWORD *)(a1 + 208),
         0LL,
         v14,
         *(_QWORD *)(a3 + 16),
         0LL,
         a4,
         0LL);
  v10 = v9;
  if ( v9 < 0 )
  {
    v12 = 285;
    goto LABEL_12;
  }
  v10 = 0;
LABEL_7:
  sub_18001DEC0((__int64 *)&v14);
  return v10;
}
