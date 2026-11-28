/*
 * XREFs of ?ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z @ 0x18053A118
 * Callers:
 *     ?WriteIconToICOFile@@YA_NPEBGH0@Z @ 0x18053ABA0 (-WriteIconToICOFile@@YA_NPEBGH0@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180030E9C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     FindResourceW_0 @ 0x180107209 (FindResourceW_0.c)
 *     LoadResource_0 @ 0x180107215 (LoadResource_0.c)
 *     LockResource_0 @ 0x180107221 (LockResource_0.c)
 *     EnumResourceNamesExW_0 @ 0x180107270 (EnumResourceNamesExW_0.c)
 *     FreeLibrary_0 @ 0x18010727C (FreeLibrary_0.c)
 *     LoadLibraryExW_0 @ 0x180107925 (LoadLibraryExW_0.c)
 *     SizeofResource_0 @ 0x18010861D (SizeofResource_0.c)
 *     memcpy_0 @ 0x18011837F (memcpy_0.c)
 *     ?AdjustIconImagePointers@@YA_NPEAUICONIMAGE@@@Z @ 0x180539E10 (-AdjustIconImagePointers@@YA_NPEAUICONIMAGE@@@Z.c)
 *     ?FreeIconResource@@YAXPEAPEAUICONRESOURCE@@@Z @ 0x180539F00 (-FreeIconResource@@YAXPEAPEAUICONRESOURCE@@@Z.c)
 *     ?IsPNGImage@@YA_NPEBE@Z @ 0x180539FB8 (-IsPNGImage@@YA_NPEBE@Z.c)
 *     ?IsValidPNGImage@@YA_NPEBE@Z @ 0x180539FEC (-IsValidPNGImage@@YA_NPEBE@Z.c)
 */

struct ICONRESOURCE *__fastcall ReadIconFromEXEFile(LPCWSTR lpSrc, int a2)
{
  __int64 v3; // rsi
  struct ICONRESOURCE *v4; // rbx
  bool v5; // r15
  HMODULE Library; // r14
  const WCHAR *v7; // rdx
  HRSRC ResourceW_0; // rax
  HGLOBAL Resource_0; // rax
  void *v10; // rcx
  unsigned __int16 *v11; // rdi
  int v12; // eax
  char *v13; // rcx
  _WORD *v14; // rcx
  __int16 v15; // ax
  _WORD *v16; // rax
  unsigned int v17; // r12d
  unsigned __int16 *v18; // rax
  DWORD *v19; // rsi
  HRSRC v20; // rax
  HRSRC v21; // r13
  HGLOBAL v22; // rax
  const unsigned __int8 *v23; // rax
  const unsigned __int8 *v24; // rdi
  const unsigned __int8 *v25; // rcx
  unsigned __int8 *v26; // rcx
  int v27; // edx
  int v28; // r13d
  DWORD v29; // eax
  void *v30; // rcx
  int v31; // eax
  DWORD v32; // eax
  __int64 v33; // r13
  void *v34; // rcx
  int v36; // [rsp+30h] [rbp-D0h]
  unsigned int v37; // [rsp+34h] [rbp-CCh]
  struct ICONRESOURCE *v38; // [rsp+38h] [rbp-C8h] BYREF
  int v39; // [rsp+40h] [rbp-C0h]
  LPCWSTR lpName; // [rsp+48h] [rbp-B8h] BYREF
  char *v41; // [rsp+50h] [rbp-B0h]
  HRSRC hResInfo; // [rsp+58h] [rbp-A8h]
  LONG_PTR lParam[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v44; // [rsp+70h] [rbp-90h]
  int v45; // [rsp+74h] [rbp-8Ch]
  WCHAR Dest[264]; // [rsp+80h] [rbp-80h] BYREF
  __int16 v47; // [rsp+290h] [rbp+190h] BYREF

  v3 = 260LL;
  v4 = 0LL;
  v38 = 0LL;
  v5 = 0;
  if ( !ExpandEnvironmentStringsForUserW(0LL, lpSrc, Dest, 0x104u) )
    goto LABEL_38;
  Library = LoadLibraryExW_0(Dest, 0LL, 2u);
  if ( !Library )
    goto LABEL_38;
  lpName = (LPCWSTR)&v47;
  if ( a2 >= 0 )
  {
    lParam[0] = (LONG_PTR)&lpName;
    v47 = 0;
    v44 = a2;
    lParam[1] = 260LL;
    v45 = 0;
    EnumResourceNamesExW_0(
      Library,
      (LPCWSTR)0xE,
      (ENUMRESNAMEPROCW)CIconResourceEnumHelper::MyEnumProcedure,
      (LONG_PTR)lParam,
      3u,
      0);
    v7 = lpName;
  }
  else
  {
    v7 = (const WCHAR *)(unsigned __int16)-(__int16)a2;
    lpName = v7;
  }
  ResourceW_0 = FindResourceW_0(Library, v7, (LPCWSTR)0xE);
  if ( ResourceW_0 )
  {
    Resource_0 = LoadResource_0(Library, ResourceW_0);
    if ( Resource_0 )
    {
      v11 = (unsigned __int16 *)LockResource_0(Resource_0);
      if ( v11 )
      {
        if ( v11[2] <= 0x3E8u )
        {
          v12 = CTLocalAllocPolicy::Alloc(v10, 64, ((unsigned __int64)v11[2] << 6) + 1112, (void **)&v38);
          v4 = v38;
          if ( v12 >= 0 )
          {
            v13 = (char *)v38 + 524;
            *((_DWORD *)v38 + 261) = v11[2];
            StringCchCopyW(v13, 260LL, (char *)Dest);
            v14 = (_WORD *)((char *)v4 + 4);
            do
            {
              if ( v3 == -2147483386 )
                break;
              v15 = *(_WORD *)((char *)v14 + (char *)&pszStart - ((char *)v4 + 4));
              if ( !v15 )
                break;
              *v14++ = v15;
              --v3;
            }
            while ( v3 );
            v36 = 0;
            v16 = v14 - 1;
            v37 = 0;
            if ( v3 )
              v16 = v14;
            *v16 = 0;
            v17 = *((_DWORD *)v4 + 261);
            if ( v17 )
            {
              v18 = v11 + 9;
              v41 = (char *)(v11 + 9);
              v19 = (DWORD *)((char *)v4 + 1072);
              while ( 1 )
              {
                v20 = FindResourceW_0(Library, (LPCWSTR)*v18, (LPCWSTR)3);
                hResInfo = v20;
                v21 = v20;
                if ( !v20 )
                  goto LABEL_37;
                v22 = LoadResource_0(Library, v20);
                if ( !v22 )
                  goto LABEL_37;
                v23 = (const unsigned __int8 *)LockResource_0(v22);
                v24 = v23;
                if ( !v23 )
                  goto LABEL_37;
                if ( IsPNGImage(v23) )
                {
                  if ( !IsValidPNGImage(v25) )
                    goto LABEL_37;
                  v27 = v26[17] + (v26[16] << 8);
                  v39 = v24[23] + ((v24[22] + (((v24[20] << 8) + v26[21]) << 8)) << 8);
                  if ( (unsigned int)(v39 - 1) > 0xFF
                    || (v28 = v24[19] + (((v27 << 8) + v24[18]) << 8), (unsigned int)(v28 - 1) > 0xFF) )
                  {
LABEL_33:
                    --*((_DWORD *)v4 + 261);
                    goto LABEL_34;
                  }
                  v29 = SizeofResource_0(Library, hResInfo);
                  *v19 = v29;
                  if ( (int)CTLocalAllocPolicy::Alloc(v30, 64, v29, (void **)v4 + 8 * (__int64)v36 + 133) < 0 )
                    goto LABEL_37;
                  memcpy_0(*((void **)v19 - 1), v24, *v19);
                  v31 = v39;
                  *(v19 - 6) = v28;
                  *(v19 - 5) = v31;
                  *((_QWORD *)v19 + 2) = *((_QWORD *)v19 - 1) + 16LL;
                }
                else
                {
                  if ( (unsigned int)(*((_DWORD *)v24 + 2) - 2) > 0x1FE
                    || (unsigned int)(*((_DWORD *)v24 + 1) - 1) > 0xFF )
                  {
                    goto LABEL_33;
                  }
                  v32 = SizeofResource_0(Library, v21);
                  v33 = (__int64)v36 << 6;
                  *v19 = v32;
                  if ( (int)CTLocalAllocPolicy::Alloc(v34, 64, v32, (void **)((char *)v4 + v33 + 1064)) < 0 )
                    goto LABEL_37;
                  memcpy_0(*((void **)v19 - 1), v24, *v19);
                  if ( !AdjustIconImagePointers((struct ICONRESOURCE *)((char *)v4 + v33 + 1048)) )
                    goto LABEL_37;
                }
                ++v36;
                v19 += 16;
LABEL_34:
                v18 = (unsigned __int16 *)(v41 + 14);
                ++v37;
                v41 += 14;
                if ( v37 >= v17 )
                {
                  v17 = *((_DWORD *)v4 + 261);
                  break;
                }
              }
            }
            v5 = v17 != 0;
          }
        }
      }
    }
  }
LABEL_37:
  FreeLibrary_0(Library);
  if ( !v5 )
  {
LABEL_38:
    FreeIconResource(&v38);
    return v38;
  }
  return v4;
}
