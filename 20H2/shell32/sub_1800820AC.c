/*
 * XREFs of sub_1800820AC @ 0x1800820AC
 * Callers:
 *     sub_180083820 @ 0x180083820 (sub_180083820.c)
 * Callees:
 *     sub_1800419DC @ 0x1800419DC (sub_1800419DC.c)
 *     sub_180066004 @ 0x180066004 (sub_180066004.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007DA68 @ 0x18007DA68 (sub_18007DA68.c)
 *     sub_18007E47C @ 0x18007E47C (sub_18007E47C.c)
 *     sub_18007E988 @ 0x18007E988 (sub_18007E988.c)
 *     sub_18007EEA4 @ 0x18007EEA4 (sub_18007EEA4.c)
 *     sub_18007F068 @ 0x18007F068 (sub_18007F068.c)
 *     sub_18007F9D8 @ 0x18007F9D8 (sub_18007F9D8.c)
 *     sub_18007FAF4 @ 0x18007FAF4 (sub_18007FAF4.c)
 *     sub_180081638 @ 0x180081638 (sub_180081638.c)
 *     sub_18008165C @ 0x18008165C (sub_18008165C.c)
 *     sub_18008377C @ 0x18008377C (sub_18008377C.c)
 *     sub_1800C1A8C @ 0x1800C1A8C (sub_1800C1A8C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_180583D54 @ 0x180583D54 (sub_180583D54.c)
 *     sub_180584754 @ 0x180584754 (sub_180584754.c)
 *     sub_180585578 @ 0x180585578 (sub_180585578.c)
 *     sub_18058568C @ 0x18058568C (sub_18058568C.c)
 */

// Hidden C++ exception states: #wind=20
__int64 __fastcall sub_1800820AC(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 *a4,
        _BYTE *a5,
        bool *a6,
        __int64 a7)
{
  int v10; // eax
  unsigned int v11; // ebx
  unsigned __int64 v12; // rsi
  _DWORD *v13; // rdi
  void **v14; // rcx
  int v15; // eax
  bool v16; // r15
  unsigned __int64 v17; // rsi
  char v18; // di
  int v20; // r9d
  int v21; // edx
  int v22; // edx
  LPVOID v23; // rbx
  __int64 v24; // rcx
  __int64 v25; // rcx
  void **v26; // rdi
  __int64 v27; // r9
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  char v31[8]; // [rsp+30h] [rbp-91h] BYREF
  void **v32; // [rsp+38h] [rbp-89h] BYREF
  unsigned __int64 v33; // [rsp+40h] [rbp-81h] BYREF
  _BYTE *v34; // [rsp+48h] [rbp-79h]
  unsigned __int64 *v35; // [rsp+50h] [rbp-71h]
  bool *v36; // [rsp+58h] [rbp-69h]
  LPVOID pv; // [rsp+60h] [rbp-61h] BYREF
  _QWORD v38[3]; // [rsp+68h] [rbp-59h] BYREF
  __int128 v39; // [rsp+80h] [rbp-41h] BYREF
  __int128 v40; // [rsp+98h] [rbp-29h]
  __int64 v41; // [rsp+A8h] [rbp-19h]
  __int64 retaddr; // [rsp+108h] [rbp+47h]

  v35 = a4;
  v34 = a5;
  v36 = a6;
  memset(v38, 0, sizeof(v38));
  v10 = sub_18007F068((__int64)v38, a3);
  v11 = v10;
  if ( v10 < 0 )
  {
    v22 = 16;
LABEL_23:
    sub_18006CA9C(retaddr, v22, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp", v10);
    goto LABEL_19;
  }
  v12 = 0LL;
  if ( a3 )
  {
    v13 = (_DWORD *)(a2 + 16);
    while ( 1 )
    {
      v10 = sub_1800419DC(v38, v12, &v32);
      v11 = v10;
      if ( v10 < 0 )
        break;
      v14 = v32;
      v32[2] = (void *)*((_QWORD *)v13 - 2);
      v14[3] = (void *)*((_QWORD *)v13 - 1);
      *((_DWORD *)v14 + 8) = *v13;
      ++v12;
      v13 += 5;
      if ( v12 >= a3 )
        goto LABEL_6;
    }
    v22 = 20;
    goto LABEL_23;
  }
LABEL_6:
  sub_18007EEA4(&pv, v38);
  if ( pv )
  {
    v15 = sub_18007E988(a1, (const WCHAR *)pv, 0LL, &v33, v31);
    v11 = v15;
    if ( v15 < 0 )
    {
      v21 = 27;
    }
    else if ( v31[0] )
    {
      v16 = a7 != v33;
      v15 = sub_18007F9D8(a1, v33, &v32);
      v11 = v15;
      if ( v15 < 0 )
      {
        v21 = 38;
      }
      else
      {
        v15 = sub_18007DA68(a1, (__int64)v32, 0LL);
        v11 = v15;
        if ( v15 < 0 )
        {
          v21 = 41;
        }
        else
        {
          v15 = sub_18007E988(a1, (const WCHAR *)pv, 0LL, &v33, v31);
          v11 = v15;
          if ( v15 >= 0 )
          {
            if ( !v16 )
            {
LABEL_13:
              v17 = v33;
              v18 = v31[0];
              if ( !v31[0] )
              {
LABEL_16:
                *v34 = v18;
                *v35 = v17;
                *v36 = v16;
                v11 = 0;
                goto LABEL_17;
              }
              v15 = sub_18007F9D8(a1, v33, &v32);
              v11 = v15;
              if ( v15 < 0 )
              {
                v21 = 78;
              }
              else
              {
                v15 = sub_18008377C(v32, a2, a3);
                v11 = v15;
                if ( v15 >= 0 )
                  goto LABEL_16;
                v21 = 79;
              }
              goto LABEL_49;
            }
            v39 = 0LL;
            v40 = 0LL;
            v41 = 0LL;
            if ( (int)sub_18007FAF4(v32, &v39) >= 0 )
            {
              v23 = pv;
              if ( (unsigned __int8)sub_180081638(retaddr) )
              {
                sub_18008165C(v24, (void (*)(void))sub_180583EA0);
                sub_180585578(v25, v23, &v39);
              }
            }
            else
            {
              sub_1801E13B8(retaddr, 50LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp");
            }
LABEL_46:
            sub_180066004((__int64)&v39);
            goto LABEL_13;
          }
          v21 = 45;
        }
      }
    }
    else
    {
      v15 = sub_18007DA68(a1, 0LL, 0LL);
      v11 = v15;
      if ( v15 >= 0 )
      {
        v15 = sub_180583D54(a1, &v32);
        v11 = v15;
        if ( v15 >= 0 )
        {
          v26 = v32;
          v15 = sub_180584754(v32, a2, a3);
          v11 = v15;
          if ( v15 >= 0 )
          {
            v16 = 1;
            v15 = sub_18007E47C(a1, (__int64)v26, 1, v27, 0LL, 0LL);
            v11 = v15;
            if ( v15 >= 0 )
            {
              v15 = sub_18007E988(a1, (const WCHAR *)pv, 0LL, &v33, v31);
              v11 = v15;
              if ( v15 >= 0 )
              {
                v39 = 0LL;
                v40 = 0LL;
                v41 = 0LL;
                if ( (int)sub_18007FAF4(v26, &v39) >= 0 && (unsigned __int8)sub_180081638(v28) )
                {
                  sub_18008165C(v29, (void (*)(void))sub_180583EA0);
                  sub_18058568C(v30, &v39);
                }
                goto LABEL_46;
              }
              v21 = 65;
            }
            else
            {
              v21 = 64;
            }
          }
          else
          {
            v21 = 63;
          }
        }
        else
        {
          v21 = 62;
        }
      }
      else
      {
        v21 = 60;
      }
    }
LABEL_49:
    v20 = v15;
    goto LABEL_50;
  }
  v11 = -2147024882;
  v20 = -2147024882;
  v21 = 24;
LABEL_50:
  sub_18006CA9C(retaddr, v21, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp", v20);
LABEL_17:
  if ( pv )
    CoTaskMemFree(pv);
LABEL_19:
  sub_1800C1A8C(v38);
  return v11;
}
