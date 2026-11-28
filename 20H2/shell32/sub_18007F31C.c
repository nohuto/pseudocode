/*
 * XREFs of sub_18007F31C @ 0x18007F31C
 * Callers:
 *     sub_1800164F0 @ 0x1800164F0 (sub_1800164F0.c)
 *     sub_18007E30C @ 0x18007E30C (sub_18007E30C.c)
 *     sub_18007F158 @ 0x18007F158 (sub_18007F158.c)
 *     sub_1800C1160 @ 0x1800C1160 (sub_1800C1160.c)
 *     sub_1805844B8 @ 0x1805844B8 (sub_1805844B8.c)
 *     sub_180584880 @ 0x180584880 (sub_180584880.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007E0F4 @ 0x18007E0F4 (sub_18007E0F4.c)
 *     sub_18007F550 @ 0x18007F550 (sub_18007F550.c)
 *     sub_18007F59C @ 0x18007F59C (sub_18007F59C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _o__invalid_parameter_noinfo @ 0x18011298A (_o__invalid_parameter_noinfo.c)
 *     memset @ 0x180112A6C (memset.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     sub_1801B9FAC @ 0x1801B9FAC (sub_1801B9FAC.c)
 */

__int64 __fastcall sub_18007F31C(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r13
  __int64 v4; // rsi
  unsigned __int64 v6; // rdi
  __int64 v7; // r12
  int v8; // ebx
  __int64 v9; // rax
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rcx
  __int64 v12; // rsi
  int v13; // ecx
  __int64 v14; // r14
  char *v15; // r14
  __int64 v16; // rcx
  char *v17; // rax
  size_t v18; // rdi
  size_t v19; // r13
  char *v20; // rax
  char *v21; // rbx
  void *v22; // r14
  __int64 v24; // rbx
  int v25; // eax
  unsigned int v26; // esi
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  DWORD LastError; // edi
  int v31; // edx
  __int64 v32; // [rsp+20h] [rbp-78h]
  unsigned __int64 v35; // [rsp+38h] [rbp-60h]
  __int64 v36; // [rsp+40h] [rbp-58h]
  char v37; // [rsp+48h] [rbp-50h] BYREF
  __int64 v38; // [rsp+50h] [rbp-48h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]

  v3 = a3;
  v4 = a2;
  v6 = 0LL;
  if ( !*(_QWORD *)(a1 + 64) )
  {
    v7 = 0LL;
    v32 = 0LL;
    if ( *(_QWORD *)(a1 + 48) )
    {
      while ( 1 )
      {
        v38 = 0LL;
        v8 = sub_18007F59C(a1, v7, &v38);
        if ( v8 < 0 )
        {
          v31 = 347;
          goto LABEL_44;
        }
        v9 = v38;
        v10 = 0LL;
        v36 = v4 + 32 * v6;
        v11 = *(_QWORD *)(v38 + 88);
        v35 = v11;
        if ( v11 )
          break;
LABEL_27:
        _o_qsort(v36, v11, 32LL, sub_1800B0FE0);
        if ( (unsigned __int64)++v7 >= *(_QWORD *)(a1 + 48) )
          goto LABEL_28;
      }
      v12 = v4 + 32 * v6 + 16;
      while ( 1 )
      {
        v13 = (int)retaddr;
        if ( v10 >= *(_QWORD *)(v9 + 88) )
          break;
        v14 = *(_QWORD *)(*(_QWORD *)(v9 + 80) + 8 * v10);
        if ( v6 >= v3 )
        {
          v8 = -2147483637;
          v31 = 366;
          goto LABEL_45;
        }
        *(_QWORD *)(v12 - 16) = *(_QWORD *)(v14 + 16);
        *(_DWORD *)(v12 - 8) = *(_DWORD *)(v14 + 24);
        *(_DWORD *)(v12 + 8) = *(_DWORD *)(v14 + 40);
        v15 = *(char **)(v14 + 32);
        if ( !v15 )
        {
          sub_1801B9FAC(retaddr, 3244LL, "onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h");
          __debugbreak();
        }
        v16 = 0x7FFFFFFFLL;
        v17 = v15;
        do
        {
          if ( !*(_WORD *)v17 )
            break;
          v17 += 2;
          --v16;
        }
        while ( v16 );
        v18 = 2 * ((v17 - v15) >> 1);
        v19 = v18 + 2;
        v20 = (char *)CoTaskMemAlloc(v18 + 2);
        v21 = v20;
        if ( v20 )
        {
          if ( v18 )
          {
            if ( v19 < v18 )
            {
              memset(v20, 0, v19);
              *(_DWORD *)o__errno(v28, v27, v29) = 34;
              o__invalid_parameter_noinfo();
            }
            else
            {
              memcpy(v20, v15, v18);
            }
          }
          *(_WORD *)&v21[v18] = 0;
        }
        if ( (char *)v12 != &v37 )
        {
          v22 = *(void **)v12;
          if ( *(_QWORD *)v12 )
          {
            LastError = GetLastError();
            CoTaskMemFree(v22);
            SetLastError(LastError);
          }
          *(_QWORD *)v12 = v21;
          v21 = 0LL;
        }
        if ( v21 )
          CoTaskMemFree(v21);
        if ( !*(_QWORD *)v12 )
        {
          v8 = -2147024882;
          sub_18006CA9C((int)retaddr, 33, (int)"shell\\shell32\\iconlayoutengine\\Common\\IconGridItem.h", -2147024882);
          sub_18006CA9C(
            (int)retaddr,
            79,
            (int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
            -2147024882);
          v31 = 360;
          goto LABEL_44;
        }
        ++v10;
        v11 = v35;
        v6 = v32 + 1;
        v3 = a3;
        *(_DWORD *)(v12 - 8) = v7;
        v12 += 32LL;
        ++v32;
        if ( v10 >= v35 )
        {
          v4 = a2;
          goto LABEL_27;
        }
        v9 = v38;
      }
      v8 = -2147024809;
      sub_18006CA9C((int)retaddr, 82, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", -2147024809);
      sub_18006CA9C((int)retaddr, 23, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", -2147024809);
      sub_18006CA9C(
        (int)retaddr,
        193,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        -2147024809);
      v31 = 355;
LABEL_44:
      v13 = (int)retaddr;
LABEL_45:
      sub_18006CA9C(v13, v31, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v8);
      return (unsigned int)v8;
    }
LABEL_28:
    v8 = sub_18007F550(a1);
    if ( v8 >= 0 )
      return 0LL;
    v31 = 390;
    goto LABEL_44;
  }
  if ( !a3 )
    goto LABEL_28;
  v24 = 0LL;
  while ( 1 )
  {
    v25 = sub_18007E0F4(v24 + v4, v24 + *(_QWORD *)(a1 + 64));
    v26 = v25;
    if ( v25 < 0 )
      break;
    v4 = a2;
    ++v6;
    v24 += 32LL;
    if ( v6 >= v3 )
      goto LABEL_28;
  }
  sub_18006CA9C((int)retaddr, 338, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v25);
  return v26;
}
