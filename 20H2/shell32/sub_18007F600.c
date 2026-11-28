/*
 * XREFs of sub_18007F600 @ 0x18007F600
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007F158 @ 0x18007F158 (sub_18007F158.c)
 *     sub_18007F59C @ 0x18007F59C (sub_18007F59C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180583E34 @ 0x180583E34 (sub_180583E34.c)
 */

__int64 __fastcall sub_18007F600(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  unsigned __int64 v5; // rax
  unsigned __int64 v9; // rbp
  _QWORD *v10; // rcx
  int v11; // eax
  int v12; // ebx
  int v13; // eax
  int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rbp
  __int64 v17; // r13
  __int64 v18; // r15
  _QWORD *v19; // r14
  unsigned __int64 v20; // r12
  int v21; // eax
  int v22; // eax
  int v24; // eax
  int v25; // r9d
  int v26; // edx
  int v27; // eax
  __int64 v30; // [rsp+40h] [rbp-68h]
  __int64 v31; // [rsp+48h] [rbp-60h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+0h]

  *a4 = 1;
  v5 = *(_QWORD *)(a1 + 72);
  if ( !v5 )
  {
LABEL_21:
    v12 = 0;
    goto LABEL_22;
  }
  if ( v5 > 0x100 )
  {
    v24 = sub_180583E34(L"DesktopDictionary has too many entries in m_desktops");
    v12 = v24;
    if ( v24 < 0 )
    {
      v25 = v24;
      v26 = 53;
      goto LABEL_36;
    }
  }
  else
  {
    v9 = 0LL;
    *(_BYTE *)(a1 + 33) = 0;
    if ( *(_QWORD *)(a1 + 72) )
    {
      do
      {
        v10 = *(_QWORD **)(*(_QWORD *)(a1 + 64) + 8 * v9);
        v10[2] = a1;
        v11 = (*(__int64 (__fastcall **)(_QWORD *, __int64, __int64, _BYTE *))(*v10 + 16LL))(v10, a2, a3, a4);
        v12 = v11;
        if ( v11 < 0 )
        {
          v25 = v11;
          v26 = 66;
          goto LABEL_36;
        }
        if ( !*a4 )
          goto LABEL_21;
        ++v9;
      }
      while ( v9 < *(_QWORD *)(a1 + 72) );
      v13 = sub_18007F158(a1, 0LL, 0LL);
      v12 = v13;
      if ( v13 < 0 )
      {
        v25 = v13;
        v26 = 76;
        goto LABEL_36;
      }
      v14 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)(a1 + 16) + 16LL))(
              a1 + 16,
              a2,
              a3,
              a4);
      v12 = v14;
      if ( v14 < 0 )
      {
        v25 = v14;
        v26 = 77;
        goto LABEL_36;
      }
      if ( *a4 )
      {
        v15 = *(_QWORD *)(a1 + 40);
        v16 = 0LL;
        *(_BYTE *)(a1 + 33) = 1;
        v30 = v15;
        if ( *(_QWORD *)(a1 + 72) )
        {
          while ( 1 )
          {
            v17 = 0LL;
            v18 = 0LL;
            v19 = *(_QWORD **)(*(_QWORD *)(a1 + 64) + 8 * v16);
            if ( v19[8] )
              break;
            v20 = 0LL;
            if ( !v19[6] )
              goto LABEL_15;
            while ( 1 )
            {
              v31 = 0LL;
              v21 = sub_18007F59C(v19, v20, &v31);
              v12 = v21;
              if ( v21 < 0 )
                break;
              ++v20;
              v18 += *(_QWORD *)(v31 + 88);
              if ( v20 >= v19[6] )
                goto LABEL_15;
            }
            sub_18006CA9C((int)retaddr, 324, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v21);
LABEL_16:
            if ( v12 < 0 )
            {
              v26 = 88;
              goto LABEL_35;
            }
            if ( v17 != v30 )
            {
              v27 = sub_180583E34(L"DesktopDictionary has a desktop with the wrong number of icons");
              v12 = v27;
              if ( v27 >= 0 )
                goto LABEL_22;
              v25 = v27;
              v26 = 91;
              goto LABEL_36;
            }
            v22 = (*(__int64 (__fastcall **)(_QWORD *, __int64, __int64, _BYTE *))(*v19 + 16LL))(v19, a2, a3, a4);
            v12 = v22;
            if ( v22 < 0 )
            {
              v25 = v22;
              v26 = 93;
              goto LABEL_36;
            }
            if ( *a4 )
            {
              if ( (unsigned __int64)++v16 < *(_QWORD *)(a1 + 72) )
                continue;
            }
            goto LABEL_21;
          }
          v18 = v19[10];
LABEL_15:
          v17 = v18;
          v12 = 0;
          goto LABEL_16;
        }
      }
      goto LABEL_21;
    }
    v12 = -2147024809;
    sub_18006CA9C((int)retaddr, 82, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", -2147024809);
    sub_18006CA9C((int)retaddr, 23, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", -2147024809);
    sub_18006CA9C(
      (int)retaddr,
      243,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      -2147024809);
    v26 = 62;
LABEL_35:
    v25 = v12;
LABEL_36:
    sub_18006CA9C((int)retaddr, v26, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp", v25);
  }
LABEL_22:
  *(_BYTE *)(a1 + 33) = 0;
  return (unsigned int)v12;
}
