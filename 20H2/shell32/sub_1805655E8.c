/*
 * XREFs of sub_1805655E8 @ 0x1805655E8
 * Callers:
 *     sub_18056606C @ 0x18056606C (sub_18056606C.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     FindResourceW @ 0x180112D0F (FindResourceW.c)
 *     LoadResource @ 0x180112D1B (LoadResource.c)
 *     LockResource @ 0x180112D27 (LockResource.c)
 *     EnumResourceNamesExW @ 0x180112D80 (EnumResourceNamesExW.c)
 *     FreeLibrary @ 0x180112D8C (FreeLibrary.c)
 *     LoadLibraryExW @ 0x1801134C5 (LoadLibraryExW.c)
 *     SizeofResource @ 0x180114333 (SizeofResource.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     sub_1805652E0 @ 0x1805652E0 (sub_1805652E0.c)
 *     sub_1805653D0 @ 0x1805653D0 (sub_1805653D0.c)
 *     sub_180565488 @ 0x180565488 (sub_180565488.c)
 *     sub_1805654BC @ 0x1805654BC (sub_1805654BC.c)
 */

_DWORD *__fastcall sub_1805655E8(LPCWSTR lpSrc, int a2)
{
  char v3; // r15
  __int64 v4; // rsi
  _DWORD *v5; // rbx
  HMODULE Library; // r14
  const WCHAR *v7; // rdx
  HRSRC ResourceW; // rax
  HGLOBAL Resource; // rax
  __int64 v10; // rcx
  unsigned __int16 *v11; // rdi
  int v12; // eax
  _WORD *v13; // rcx
  _WORD *v14; // rcx
  __int16 v15; // ax
  _WORD *v16; // rax
  unsigned int v17; // r12d
  bool v18; // zf
  unsigned __int16 *v19; // rax
  DWORD *v20; // rsi
  HRSRC v21; // rax
  HRSRC v22; // r13
  HGLOBAL v23; // rax
  unsigned __int8 *v24; // rax
  unsigned __int8 *v25; // rdi
  __int64 v26; // rcx
  unsigned __int8 *v27; // rcx
  int v28; // edx
  int v29; // r13d
  DWORD v30; // eax
  __int64 v31; // rcx
  int v32; // eax
  DWORD v33; // eax
  __int64 v34; // r13
  __int64 v35; // rcx
  int v37; // [rsp+30h] [rbp-D0h]
  unsigned int v38; // [rsp+34h] [rbp-CCh]
  _DWORD *v39; // [rsp+38h] [rbp-C8h] BYREF
  int v40; // [rsp+40h] [rbp-C0h]
  LPCWSTR lpName; // [rsp+48h] [rbp-B8h] BYREF
  char *v42; // [rsp+50h] [rbp-B0h]
  HRSRC hResInfo; // [rsp+58h] [rbp-A8h]
  LONG_PTR lParam[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v45; // [rsp+70h] [rbp-90h]
  int v46; // [rsp+74h] [rbp-8Ch]
  WCHAR Dest[264]; // [rsp+80h] [rbp-80h] BYREF
  __int16 v48; // [rsp+290h] [rbp+190h] BYREF

  v3 = 0;
  v4 = 260LL;
  v5 = 0LL;
  v39 = 0LL;
  if ( !ExpandEnvironmentStringsForUserW(0LL, lpSrc, Dest, 0x104u) )
    goto LABEL_39;
  Library = LoadLibraryExW(Dest, 0LL, 2u);
  if ( !Library )
    goto LABEL_39;
  lpName = (LPCWSTR)&v48;
  if ( a2 >= 0 )
  {
    lParam[0] = (LONG_PTR)&lpName;
    v48 = 0;
    v45 = a2;
    lParam[1] = 260LL;
    v46 = 0;
    EnumResourceNamesExW(Library, (LPCWSTR)0xE, (ENUMRESNAMEPROCW)sub_1805654F0, (LONG_PTR)lParam, 3u, 0);
    v7 = lpName;
  }
  else
  {
    v7 = (const WCHAR *)(unsigned __int16)-(__int16)a2;
    lpName = v7;
  }
  ResourceW = FindResourceW(Library, v7, (LPCWSTR)0xE);
  if ( ResourceW )
  {
    Resource = LoadResource(Library, ResourceW);
    if ( Resource )
    {
      v11 = (unsigned __int16 *)LockResource(Resource);
      if ( v11 )
      {
        if ( v11[2] <= 0x3E8u )
        {
          v12 = sub_1800A6D5C(v10, 64, ((unsigned __int64)v11[2] << 6) + 1112, &v39);
          v5 = v39;
          if ( v12 >= 0 )
          {
            v13 = v39 + 131;
            v39[261] = v11[2];
            sub_180055790(v13, 260LL, (__int64)Dest);
            v14 = v5 + 1;
            do
            {
              if ( v4 == -2147483386 )
                break;
              v15 = *(_WORD *)((char *)v14 + (char *)&pszStart - (char *)(v5 + 1));
              if ( !v15 )
                break;
              *v14++ = v15;
              --v4;
            }
            while ( v4 );
            v37 = 0;
            v16 = v14 - 1;
            v38 = 0;
            if ( v4 )
              v16 = v14;
            *v16 = 0;
            v17 = v5[261];
            v18 = v17 == 0;
            if ( v17 )
            {
              v19 = v11 + 9;
              v42 = (char *)(v11 + 9);
              v20 = v5 + 268;
              while ( 1 )
              {
                v21 = FindResourceW(Library, (LPCWSTR)*v19, (LPCWSTR)3);
                hResInfo = v21;
                v22 = v21;
                if ( !v21 )
                  goto LABEL_38;
                v23 = LoadResource(Library, v21);
                if ( !v23 )
                  goto LABEL_38;
                v24 = (unsigned __int8 *)LockResource(v23);
                v25 = v24;
                if ( !v24 )
                  goto LABEL_38;
                if ( sub_180565488((__int64)v24) )
                {
                  if ( !sub_1805654BC(v26) )
                    goto LABEL_38;
                  v28 = v27[17] + (v27[16] << 8);
                  v40 = v25[23] + ((v25[22] + (((v25[20] << 8) + v27[21]) << 8)) << 8);
                  if ( (unsigned int)(v40 - 1) > 0xFF
                    || (v29 = v25[19] + (((v28 << 8) + v25[18]) << 8), (unsigned int)(v29 - 1) > 0xFF) )
                  {
LABEL_33:
                    --v5[261];
                    goto LABEL_34;
                  }
                  v30 = SizeofResource(Library, hResInfo);
                  *v20 = v30;
                  if ( (int)sub_1800A6D5C(v31, 64, v30, &v5[16 * (__int64)v37 + 266]) < 0 )
                    goto LABEL_38;
                  memcpy(*((void **)v20 - 1), v25, *v20);
                  v32 = v40;
                  *(v20 - 6) = v29;
                  *(v20 - 5) = v32;
                  *((_QWORD *)v20 + 2) = *((_QWORD *)v20 - 1) + 16LL;
                }
                else
                {
                  if ( (unsigned int)(*((_DWORD *)v25 + 2) - 2) > 0x1FE
                    || (unsigned int)(*((_DWORD *)v25 + 1) - 1) > 0xFF )
                  {
                    goto LABEL_33;
                  }
                  v33 = SizeofResource(Library, v22);
                  v34 = (__int64)v37 << 6;
                  *v20 = v33;
                  if ( (int)sub_1800A6D5C(v35, 64, v33, (_DWORD *)((char *)v5 + v34 + 1064)) < 0 )
                    goto LABEL_38;
                  memcpy(*((void **)v20 - 1), v25, *v20);
                  if ( !sub_1805652E0((__int64)v5 + v34 + 1048) )
                    goto LABEL_38;
                }
                ++v37;
                v20 += 16;
LABEL_34:
                v19 = (unsigned __int16 *)(v42 + 14);
                ++v38;
                v42 += 14;
                if ( v38 >= v17 )
                {
                  v18 = v5[261] == 0;
                  break;
                }
              }
            }
            if ( !v18 )
              v3 = 1;
          }
        }
      }
    }
  }
LABEL_38:
  FreeLibrary(Library);
  if ( !v3 )
  {
LABEL_39:
    sub_1805653D0(&v39);
    return v39;
  }
  return v5;
}
