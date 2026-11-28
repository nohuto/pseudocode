/*
 * XREFs of ?ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z @ 0x180538C20
 * Callers:
 *     ?WriteIconToICOFile@@YA_NPEBGH0@Z @ 0x18053927C (-WriteIconToICOFile@@YA_NPEBGH0@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180030BF4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     LocalFree_0 @ 0x18010E401 (LocalFree_0.c)
 *     CreateFileW_0 @ 0x18010E40D (CreateFileW_0.c)
 *     CloseHandle_0 @ 0x18010E419 (CloseHandle_0.c)
 *     ReadFile_0 @ 0x18010E4A8 (ReadFile_0.c)
 *     SetFilePointer_0 @ 0x18010EE06 (SetFilePointer_0.c)
 *     ?AdjustIconImagePointers@@YA_NPEAUICONIMAGE@@@Z @ 0x1805384F0 (-AdjustIconImagePointers@@YA_NPEAUICONIMAGE@@@Z.c)
 *     ?FreeIconResource@@YAXPEAPEAUICONRESOURCE@@@Z @ 0x1805385E0 (-FreeIconResource@@YAXPEAPEAUICONRESOURCE@@@Z.c)
 *     ?IsPNGImage@@YA_NPEBE@Z @ 0x180538698 (-IsPNGImage@@YA_NPEBE@Z.c)
 *     ?IsValidPNGImage@@YA_NPEBE@Z @ 0x1805386CC (-IsValidPNGImage@@YA_NPEBE@Z.c)
 *     ?ReadICOHeader@@YAIPEAX@Z @ 0x180538750 (-ReadICOHeader@@YAIPEAX@Z.c)
 */

struct ICONRESOURCE *__fastcall ReadIconFromICOFile(LPCWSTR lpSrc)
{
  __int64 v1; // rsi
  struct ICONRESOURCE *v2; // rbx
  bool v3; // di
  HANDLE FileW_0; // rax
  void *v5; // rbp
  unsigned int ICOHeader; // eax
  void *v7; // rcx
  unsigned int v8; // r14d
  int v9; // eax
  char *v10; // rcx
  _WORD *v11; // rcx
  __int16 v12; // ax
  _WORD *v13; // rax
  char *v14; // r12
  unsigned __int8 *v15; // rcx
  unsigned int i; // esi
  unsigned __int64 v17; // r15
  char *v18; // r14
  _DWORD *v19; // r13
  const unsigned __int8 *v20; // rcx
  unsigned __int8 *v21; // rdx
  DWORD NumberOfBytesRead; // [rsp+40h] [rbp-268h] BYREF
  struct ICONRESOURCE *v24; // [rsp+48h] [rbp-260h] BYREF
  LPVOID lpBuffer; // [rsp+50h] [rbp-258h] BYREF
  WCHAR Dest[264]; // [rsp+60h] [rbp-248h] BYREF

  v1 = 260LL;
  v2 = 0LL;
  v24 = 0LL;
  v3 = 0;
  if ( ExpandEnvironmentStringsForUserW(0LL, lpSrc, Dest, 0x104u) )
  {
    FileW_0 = CreateFileW_0(Dest, 0x80000000, 0, 0LL, 3u, 0x80u, 0LL);
    v5 = FileW_0;
    if ( FileW_0 != (HANDLE)-1LL )
    {
      ICOHeader = ReadICOHeader(FileW_0);
      v8 = ICOHeader;
      if ( ICOHeader != -1 )
      {
        v9 = CTLocalAllocPolicy::Alloc(v7, 64, ((unsigned __int64)ICOHeader << 6) + 1112, (void **)&v24);
        v2 = v24;
        if ( v9 >= 0 )
        {
          v10 = (char *)v24 + 4;
          *((_DWORD *)v24 + 261) = v8;
          StringCchCopyW(v10, 260LL, (char *)Dest);
          v11 = (_WORD *)((char *)v2 + 524);
          do
          {
            if ( v1 == -2147483386 )
              break;
            v12 = *(_WORD *)((char *)v11 + (char *)&pszStart - ((char *)v2 + 524));
            if ( !v12 )
              break;
            *v11++ = v12;
            --v1;
          }
          while ( v1 );
          lpBuffer = 0LL;
          v13 = v11 - 1;
          if ( v1 )
            v13 = v11;
          *v13 = 0;
          if ( is_mul_ok(*((unsigned int *)v2 + 261), 0x10uLL)
            && (int)CTLocalAllocPolicy::Alloc(
                      (void *)*((unsigned int *)v2 + 261),
                      64,
                      16LL * *((unsigned int *)v2 + 261),
                      &lpBuffer) >= 0 )
          {
            v14 = (char *)lpBuffer;
            if ( ReadFile_0(v5, lpBuffer, 16 * *((_DWORD *)v2 + 261), &NumberOfBytesRead, 0LL) )
            {
              v15 = (unsigned __int8 *)(16LL * *((unsigned int *)v2 + 261));
              if ( (unsigned __int8 *)NumberOfBytesRead == v15 )
              {
                v3 = 1;
                for ( i = 0; i < *((_DWORD *)v2 + 261); ++i )
                {
                  if ( !v3 )
                    break;
                  v3 = 0;
                  v17 = (unsigned __int64)i << 6;
                  v18 = &v14[16 * i];
                  v19 = (_DWORD *)((char *)v2 + v17);
                  if ( (int)CTLocalAllocPolicy::Alloc(
                              v15,
                              64,
                              *((unsigned int *)v18 + 2),
                              (void **)((char *)v2 + v17 + 1064)) >= 0 )
                  {
                    v19[268] = *((_DWORD *)v18 + 2);
                    if ( SetFilePointer_0(v5, *((_DWORD *)v18 + 3), 0LL, 0) != -1
                      && ReadFile_0(
                           v5,
                           *(LPVOID *)((char *)v2 + v17 + 1064),
                           *((_DWORD *)v18 + 2),
                           &NumberOfBytesRead,
                           0LL)
                      && NumberOfBytesRead == *((_DWORD *)v18 + 2) )
                    {
                      if ( IsPNGImage(*(const unsigned __int8 **)((char *)v2 + v17 + 1064)) )
                      {
                        if ( IsValidPNGImage(v20) )
                        {
                          v21 = v15 + 16;
                          v3 = 1;
                          v19[262] = v15[19] + ((v15[18] + ((v15[17] + (v15[16] << 8)) << 8)) << 8);
                          v15 = (unsigned __int8 *)(v15[23] + ((v15[22] + ((v15[21] + (v15[20] << 8)) << 8)) << 8));
                          v19[263] = (_DWORD)v15;
                          *((_QWORD *)v2 + 8 * i + 136) = v21;
                        }
                      }
                      else
                      {
                        v3 = AdjustIconImagePointers((struct ICONRESOURCE *)((char *)v2 + v17 + 1048));
                      }
                    }
                  }
                }
                LocalFree_0(v14);
              }
            }
          }
        }
      }
      CloseHandle_0(v5);
      if ( v3 )
        return v2;
    }
  }
  FreeIconResource(&v24);
  return v24;
}
