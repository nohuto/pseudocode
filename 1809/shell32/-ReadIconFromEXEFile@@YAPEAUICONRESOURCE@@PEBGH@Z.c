/*
 * XREFs of ?ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z @ 0x1805387F8
 * Callers:
 *     ?WriteIconToICOFile@@YA_NPEBGH0@Z @ 0x18053927C (-WriteIconToICOFile@@YA_NPEBGH0@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180030BF4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     FindResourceW_0 @ 0x18010E425 (FindResourceW_0.c)
 *     LoadResource_0 @ 0x18010E431 (LoadResource_0.c)
 *     LockResource_0 @ 0x18010E43D (LockResource_0.c)
 *     EnumResourceNamesExW_0 @ 0x18010E490 (EnumResourceNamesExW_0.c)
 *     FreeLibrary_0 @ 0x18010E49C (FreeLibrary_0.c)
 *     LoadLibraryExW_0 @ 0x18010EB50 (LoadLibraryExW_0.c)
 *     SizeofResource_0 @ 0x18010F85A (SizeofResource_0.c)
 *     memcpy_0 @ 0x1801228F6 (memcpy_0.c)
 *     ?AdjustIconImagePointers@@YA_NPEAUICONIMAGE@@@Z @ 0x1805384F0 (-AdjustIconImagePointers@@YA_NPEAUICONIMAGE@@@Z.c)
 *     ?FreeIconResource@@YAXPEAPEAUICONRESOURCE@@@Z @ 0x1805385E0 (-FreeIconResource@@YAXPEAPEAUICONRESOURCE@@@Z.c)
 *     ?IsPNGImage@@YA_NPEBE@Z @ 0x180538698 (-IsPNGImage@@YA_NPEBE@Z.c)
 *     ?IsValidPNGImage@@YA_NPEBE@Z @ 0x1805386CC (-IsValidPNGImage@@YA_NPEBE@Z.c)
 */

struct ICONRESOURCE *__fastcall ReadIconFromEXEFile(LPCWSTR lpSrc, int a2)
{
  int v3; // r14d
  __int64 v4; // rdi
  struct ICONRESOURCE *v5; // rbx
  bool v6; // r12
  HMODULE Library; // rbp
  const WCHAR *v8; // rdx
  HRSRC ResourceW_0; // rax
  HGLOBAL Resource_0; // rax
  _WORD *v11; // rax
  _WORD *v12; // r15
  unsigned __int16 v13; // ax
  int v14; // eax
  char *v15; // rcx
  _WORD *v16; // rcx
  __int16 v17; // ax
  _WORD *v18; // rax
  unsigned int v19; // r13d
  unsigned __int16 *v20; // rax
  DWORD *v21; // rsi
  HRSRC v22; // rax
  HRSRC v23; // r15
  HGLOBAL v24; // rax
  const unsigned __int8 *v25; // rax
  const unsigned __int8 *v26; // rdi
  const unsigned __int8 *v27; // rcx
  unsigned __int8 *v28; // rcx
  int v29; // edx
  int v30; // r15d
  DWORD v31; // eax
  void *v32; // rcx
  int v33; // eax
  DWORD v34; // eax
  __int64 v35; // r15
  void *v36; // rcx
  unsigned int v38; // [rsp+30h] [rbp-4B8h]
  struct ICONRESOURCE *v39; // [rsp+38h] [rbp-4B0h] BYREF
  int v40; // [rsp+40h] [rbp-4A8h]
  LPCWSTR lpName; // [rsp+48h] [rbp-4A0h] BYREF
  _WORD *v42; // [rsp+50h] [rbp-498h]
  HRSRC hResInfo; // [rsp+58h] [rbp-490h]
  LONG_PTR lParam[2]; // [rsp+60h] [rbp-488h] BYREF
  int v45; // [rsp+70h] [rbp-478h]
  int v46; // [rsp+74h] [rbp-474h]
  WCHAR Dest[264]; // [rsp+80h] [rbp-468h] BYREF
  __int16 v48; // [rsp+290h] [rbp-258h] BYREF

  v3 = 0;
  v4 = 260LL;
  v5 = 0LL;
  v39 = 0LL;
  v6 = 0;
  if ( ExpandEnvironmentStringsForUserW(0LL, lpSrc, Dest, 0x104u) )
  {
    Library = LoadLibraryExW_0(Dest, 0LL, 2u);
    if ( Library )
    {
      lpName = (LPCWSTR)&v48;
      if ( a2 >= 0 )
      {
        lParam[0] = (LONG_PTR)&lpName;
        v48 = 0;
        v45 = a2;
        lParam[1] = 260LL;
        v46 = 0;
        EnumResourceNamesExW_0(
          Library,
          (LPCWSTR)0xE,
          (ENUMRESNAMEPROCW)CIconResourceEnumHelper::MyEnumProcedure,
          (LONG_PTR)lParam,
          3u,
          0);
        v8 = lpName;
      }
      else
      {
        v8 = (const WCHAR *)(unsigned __int16)-(__int16)a2;
        lpName = v8;
      }
      ResourceW_0 = FindResourceW_0(Library, v8, (LPCWSTR)0xE);
      if ( ResourceW_0 )
      {
        Resource_0 = LoadResource_0(Library, ResourceW_0);
        if ( Resource_0 )
        {
          v11 = LockResource_0(Resource_0);
          v12 = v11;
          if ( v11 )
          {
            v13 = v11[2];
            if ( v13 <= 0x3E8u )
            {
              v14 = CTLocalAllocPolicy::Alloc((void *)0x3E8, 64, ((unsigned __int64)v13 << 6) + 1112, (void **)&v39);
              v5 = v39;
              if ( v14 >= 0 )
              {
                v15 = (char *)v39 + 524;
                *((_DWORD *)v39 + 261) = (unsigned __int16)v12[2];
                StringCchCopyW(v15, 260LL, (char *)Dest);
                v16 = (_WORD *)((char *)v5 + 4);
                do
                {
                  if ( v4 == -2147483386 )
                    break;
                  v17 = *(_WORD *)((char *)v16 + (char *)&pszStart - ((char *)v5 + 4));
                  if ( !v17 )
                    break;
                  *v16++ = v17;
                  --v4;
                }
                while ( v4 );
                v38 = 0;
                v18 = v16 - 1;
                if ( v4 )
                  v18 = v16;
                *v18 = 0;
                v19 = *((_DWORD *)v5 + 261);
                if ( v19 )
                {
                  v20 = v12 + 9;
                  v42 = v12 + 9;
                  v21 = (DWORD *)((char *)v5 + 1072);
                  while ( 1 )
                  {
                    v22 = FindResourceW_0(Library, (LPCWSTR)*v20, (LPCWSTR)3);
                    hResInfo = v22;
                    v23 = v22;
                    if ( !v22 )
                      goto LABEL_37;
                    v24 = LoadResource_0(Library, v22);
                    if ( !v24 )
                      goto LABEL_37;
                    v25 = (const unsigned __int8 *)LockResource_0(v24);
                    v26 = v25;
                    if ( !v25 )
                      goto LABEL_37;
                    if ( IsPNGImage(v25) )
                    {
                      if ( !IsValidPNGImage(v27) )
                        goto LABEL_37;
                      v29 = v28[17] + (v28[16] << 8);
                      v40 = v26[23] + ((v26[22] + (((v26[20] << 8) + v28[21]) << 8)) << 8);
                      if ( (unsigned int)(v40 - 1) > 0xFF
                        || (v30 = v26[19] + (((v29 << 8) + v26[18]) << 8), (unsigned int)(v30 - 1) > 0xFF) )
                      {
LABEL_33:
                        --*((_DWORD *)v5 + 261);
                        goto LABEL_34;
                      }
                      v31 = SizeofResource_0(Library, hResInfo);
                      *v21 = v31;
                      if ( (int)CTLocalAllocPolicy::Alloc(v32, 64, v31, (void **)v5 + 8 * (__int64)v3 + 133) < 0 )
                        goto LABEL_37;
                      memcpy_0(*((void **)v21 - 1), v26, *v21);
                      v33 = v40;
                      *(v21 - 6) = v30;
                      *(v21 - 5) = v33;
                      *((_QWORD *)v21 + 2) = *((_QWORD *)v21 - 1) + 16LL;
                    }
                    else
                    {
                      if ( (unsigned int)(*((_DWORD *)v26 + 2) - 2) > 0x1FE
                        || (unsigned int)(*((_DWORD *)v26 + 1) - 1) > 0xFF )
                      {
                        goto LABEL_33;
                      }
                      v34 = SizeofResource_0(Library, v23);
                      v35 = (__int64)v3 << 6;
                      *v21 = v34;
                      if ( (int)CTLocalAllocPolicy::Alloc(v36, 64, v34, (void **)((char *)v5 + v35 + 1064)) < 0 )
                        goto LABEL_37;
                      memcpy_0(*((void **)v21 - 1), v26, *v21);
                      if ( !AdjustIconImagePointers((struct ICONRESOURCE *)((char *)v5 + v35 + 1048)) )
                        goto LABEL_37;
                    }
                    ++v3;
                    v21 += 16;
LABEL_34:
                    v20 = v42 + 7;
                    ++v38;
                    v42 += 7;
                    if ( v38 >= v19 )
                    {
                      v19 = *((_DWORD *)v5 + 261);
                      break;
                    }
                  }
                }
                v6 = v19 != 0;
              }
            }
          }
        }
      }
LABEL_37:
      FreeLibrary_0(Library);
      if ( v6 )
        return v5;
    }
  }
  FreeIconResource(&v39);
  return v39;
}
