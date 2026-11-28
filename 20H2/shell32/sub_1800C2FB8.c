/*
 * XREFs of sub_1800C2FB8 @ 0x1800C2FB8
 * Callers:
 *     sub_18007C460 @ 0x18007C460 (sub_18007C460.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800C2FB8(__int64 a1, __int64 a2, _WORD *a3)
{
  int v4; // eax
  int v5; // ebx
  _WORD *v6; // rax
  __int64 v7; // r8
  unsigned int v8; // ecx
  __int64 v9; // rax
  char *v10; // r8
  __int64 v11; // rcx
  __int64 v12; // r9
  char *v13; // r10
  __int16 v14; // ax
  char *v15; // rax
  __int64 v16; // r8
  _WORD *v17; // rax
  unsigned int v18; // ecx
  __int64 v19; // rax
  char *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // r8
  signed __int64 v23; // rax
  __int16 v24; // r9
  char *v25; // rax
  int v27; // r9d
  int v28; // edx
  int v29; // [rsp+30h] [rbp-228h] BYREF
  char v30[8]; // [rsp+38h] [rbp-220h] BYREF
  char v31[512]; // [rsp+40h] [rbp-218h] BYREF
  _UNKNOWN *retaddr; // [rsp+258h] [rbp+0h]

  v29 = 65539;
  if ( a2
    && (v4 = (*(__int64 (__fastcall **)(__int64, int *, __int64, char *))(*(_QWORD *)a2 + 32LL))(a2, &v29, 4LL, v30),
        v5 = v4,
        v4 < 0) )
  {
    v27 = v4;
    v28 = 17;
  }
  else
  {
    if ( !a3 )
    {
LABEL_41:
      v5 = 0;
      goto LABEL_42;
    }
    v5 = sub_180056860(v31, 256LL, (const char *)L"  Version: %08X");
    if ( v5 == -2147024774 )
      v5 = 0;
    if ( v5 < 0 )
    {
      v27 = v5;
      v28 = 47;
    }
    else
    {
      v6 = a3;
      v7 = 64000LL;
      do
      {
        if ( !*v6 )
          break;
        ++v6;
        --v7;
      }
      while ( v7 );
      v8 = v7 == 0 ? 0x80070057 : 0;
      if ( v7 )
        v9 = 64000 - v7;
      else
        v9 = 0LL;
      if ( v7 )
      {
        v10 = (char *)&a3[v9];
        v11 = 64000 - v9;
        if ( v9 != 64000 )
        {
          v12 = 2147483646LL;
          v13 = (char *)(v31 - v10);
          do
          {
            if ( !v12 )
              break;
            v14 = *(_WORD *)&v10[(_QWORD)v13];
            if ( !v14 )
              break;
            *(_WORD *)v10 = v14;
            --v12;
            v10 += 2;
            --v11;
          }
          while ( v11 );
        }
        v15 = v10 - 2;
        if ( v11 )
          v15 = v10;
        v8 = v11 == 0 ? 0x8007007A : 0;
        *(_WORD *)v15 = 0;
      }
      v5 = 0;
      if ( v8 != -2147024774 )
        v5 = v8;
      if ( v5 < 0 )
      {
        v27 = v5;
        v28 = 49;
      }
      else
      {
        v16 = 64000LL;
        v17 = a3;
        do
        {
          if ( !*v17 )
            break;
          ++v17;
          --v16;
        }
        while ( v16 );
        v18 = v16 == 0 ? 0x80070057 : 0;
        if ( v16 )
          v19 = 64000 - v16;
        else
          v19 = 0LL;
        if ( v16 )
        {
          v20 = (char *)&a3[v19];
          v21 = 64000 - v19;
          if ( 64000 != v19 )
          {
            v22 = 2147483646LL;
            v23 = (char *)L"\r\n" - v20;
            do
            {
              if ( !v22 )
                break;
              v24 = *(_WORD *)&v20[v23];
              if ( !v24 )
                break;
              *(_WORD *)v20 = v24;
              --v22;
              v20 += 2;
              --v21;
            }
            while ( v21 );
          }
          v25 = v20 - 2;
          if ( v21 )
            v25 = v20;
          v18 = v21 == 0 ? 0x8007007A : 0;
          *(_WORD *)v25 = 0;
        }
        v5 = 0;
        if ( v18 != -2147024774 )
          v5 = v18;
        if ( v5 >= 0 )
          goto LABEL_41;
        v27 = v5;
        v28 = 50;
      }
    }
  }
  sub_18006CA9C((int)retaddr, v28, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h", v27);
LABEL_42:
  if ( v5 >= 0 )
    return 0LL;
  sub_18006CA9C((int)retaddr, 102, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp", v5);
  return (unsigned int)v5;
}
