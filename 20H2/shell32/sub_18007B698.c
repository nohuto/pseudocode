/*
 * XREFs of sub_18007B698 @ 0x18007B698
 * Callers:
 *     sub_18007B540 @ 0x18007B540 (sub_18007B540.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18007B698(__int64 a1, _WORD *a2, __int64 a3, const char *a4, __int64 a5)
{
  __int64 v7; // xmm1_8
  int v8; // ebx
  int v9; // edi
  __int64 v10; // rdx
  _WORD *v11; // rax
  unsigned int v12; // ecx
  __int64 v13; // rax
  char *v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rdx
  signed __int64 v17; // rax
  __int16 v18; // r8
  char *v19; // rax
  int v21; // edx
  __int64 v22; // [rsp+30h] [rbp-248h] BYREF
  char v23[8]; // [rsp+38h] [rbp-240h] BYREF
  char v24[512]; // [rsp+40h] [rbp-238h] BYREF
  _UNKNOWN *retaddr; // [rsp+278h] [rbp+0h]

  v22 = a1;
  v7 = a1;
  if ( a3 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64, char *))(*(_QWORD *)a3 + 32LL))(a3, &v22, 8LL, v23);
    if ( v8 < 0 )
    {
      v21 = 17;
      goto LABEL_33;
    }
    v7 = v22;
  }
  if ( !a2 || !a4 )
    return 0LL;
  if ( a5 )
  {
    v8 = sub_180056860(v24, 256LL, a4, a5);
    if ( v8 == -2147024774 )
      v8 = 0;
    if ( v8 >= 0 )
      goto LABEL_10;
    v21 = 34;
LABEL_33:
    sub_18006CA9C((int)retaddr, v21, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h", v8);
    return (unsigned int)v8;
  }
  v8 = sub_180056860(v24, 256LL, a4, v7);
  if ( v8 == -2147024774 )
    v8 = 0;
  if ( v8 < 0 )
  {
    v21 = 47;
    goto LABEL_33;
  }
LABEL_10:
  v9 = sub_18007B840(a2, 64000LL, v24);
  if ( v9 == -2147024774 )
    v9 = 0;
  if ( v9 >= 0 )
  {
    v10 = 64000LL;
    v11 = a2;
    do
    {
      if ( !*v11 )
        break;
      ++v11;
      --v10;
    }
    while ( v10 );
    v12 = v10 == 0 ? 0x80070057 : 0;
    if ( v10 )
      v13 = 64000 - v10;
    else
      v13 = 0LL;
    if ( v10 )
    {
      v14 = (char *)&a2[v13];
      v15 = 64000 - v13;
      if ( 64000 != v13 )
      {
        v16 = 2147483646LL;
        v17 = (char *)L"\r\n" - v14;
        do
        {
          if ( !v16 )
            break;
          v18 = *(_WORD *)&v14[v17];
          if ( !v18 )
            break;
          *(_WORD *)v14 = v18;
          --v16;
          v14 += 2;
          --v15;
        }
        while ( v15 );
      }
      v19 = v14 - 2;
      if ( v15 )
        v19 = v14;
      v12 = v15 == 0 ? 0x8007007A : 0;
      *(_WORD *)v19 = 0;
    }
    v8 = 0;
    if ( v12 != -2147024774 )
      v8 = v12;
    if ( v8 >= 0 )
      return 0LL;
    v21 = 50;
    goto LABEL_33;
  }
  sub_18006CA9C((int)retaddr, 49, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h", v9);
  return (unsigned int)v9;
}
