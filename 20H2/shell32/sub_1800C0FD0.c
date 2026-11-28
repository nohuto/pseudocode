/*
 * XREFs of sub_1800C0FD0 @ 0x1800C0FD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180063BEC @ 0x180063BEC (sub_180063BEC.c)
 *     sub_18006AB78 @ 0x18006AB78 (sub_18006AB78.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B49C4 @ 0x1800B49C4 (sub_1800B49C4.c)
 *     sub_1800B4B58 @ 0x1800B4B58 (sub_1800B4B58.c)
 *     sub_1801DF924 @ 0x1801DF924 (sub_1801DF924.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800C0FD0(__int64 a1, __int64 a2)
{
  int v4; // eax
  int v5; // ebx
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  int v7; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v8[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v9; // [rsp+48h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  if ( !*(_QWORD *)(a1 + 824) )
    return 2147942421LL;
  if ( sub_18006AB78(a1 - 80) )
  {
    v8[0] = retaddr;
    v8[1] = "shell\\shell32\\listviewhost.cpp";
    v8[2] = "OnSettingsSave";
    v9 = 2320;
    sub_180063BEC(&v6);
    sub_1800B4B58((__int64 *)(a1 + 384), a2);
    v4 = sub_1800B49C4(a1 + 136);
    v5 = v4;
    if ( v4 >= 0 )
      v5 = 0;
    else
      sub_18006CA9C((int)retaddr, 89, (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", v4);
    if ( v5 >= 0 )
      v5 = 0;
    else
      sub_18006CA9C((int)retaddr, 2322, (int)"shell\\shell32\\listviewhost.cpp", v5);
    if ( v5 < 0 )
      sub_1801DF924((unsigned int)v5, &v6, 3261926LL, v8);
    if ( v6 )
      *(_DWORD *)(v6 + 16) = v7;
    if ( v5 < 0 )
    {
      sub_18006CA9C((int)retaddr, 2325, (int)"shell\\shell32\\listviewhost.cpp", v5);
      return (unsigned int)v5;
    }
    if ( *(_BYTE *)(a1 + 713) )
    {
      *(_BYTE *)(a1 + 713) = 0;
      KillTimer(*(HWND *)(a1 + 752), 1uLL);
    }
  }
  return 0LL;
}
