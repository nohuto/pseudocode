/*
 * XREFs of sub_1800AEFD0 @ 0x1800AEFD0
 * Callers:
 *     sub_1800AEF10 @ 0x1800AEF10 (sub_1800AEF10.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007DA68 @ 0x18007DA68 (sub_18007DA68.c)
 *     sub_18007F9D8 @ 0x18007F9D8 (sub_18007F9D8.c)
 *     sub_1800AF0B4 @ 0x1800AF0B4 (sub_1800AF0B4.c)
 *     sub_1800AFB14 @ 0x1800AFB14 (sub_1800AFB14.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800AEFD0(__int64 a1, __int64 a2)
{
  int v4; // ebx
  unsigned __int64 v5; // rbx
  int v6; // edi
  __int64 v7; // rcx
  int v9; // edx
  int v10; // edx
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v12; // [rsp+28h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v4 = sub_1800AFB14(&v12);
  if ( v4 < 0 )
  {
    v9 = 189;
LABEL_12:
    sub_18006CA9C((int)retaddr, v9, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp", v4);
    return (unsigned int)v4;
  }
  if ( v12 > 0x100 )
    return 2147942487LL;
  v4 = sub_1800AF0B4(a1 + 64);
  if ( v4 < 0 )
  {
    v9 = 191;
    goto LABEL_12;
  }
  v5 = 0LL;
  if ( !v12 )
  {
LABEL_8:
    v4 = sub_18007DA68(a1, 0LL, 0LL);
    if ( v4 >= 0 )
      return 0LL;
    v9 = 201;
    goto LABEL_12;
  }
  while ( 1 )
  {
    v6 = sub_18007F9D8(a1, v5, &v11);
    if ( v6 < 0 )
      break;
    v7 = v11;
    *(_QWORD *)(v11 + 16) = a1;
    v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 8LL))(v7, a2);
    if ( v6 < 0 )
    {
      v10 = 199;
      goto LABEL_17;
    }
    if ( ++v5 >= v12 )
      goto LABEL_8;
  }
  v10 = 195;
LABEL_17:
  sub_18006CA9C((int)retaddr, v10, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp", v6);
  return (unsigned int)v6;
}
