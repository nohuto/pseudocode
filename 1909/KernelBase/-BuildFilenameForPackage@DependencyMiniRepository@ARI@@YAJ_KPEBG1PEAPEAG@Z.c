/*
 * XREFs of ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z @ 0x180026968
 * Callers:
 *     ?BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x18002519C (-BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18005DEF4 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@.c)
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x180062244 (-Initialize@Globals@ARI@@SAJXZ.c)
 *     OpenPackageInfoByFullNameForMachine @ 0x1800DF920 (OpenPackageInfoByFullNameForMachine.c)
 * Callees:
 *     ?Free@ARI@@YAXPEAX@Z @ 0x180023F60 (-Free@ARI@@YAXPEAX@Z.c)
 *     ??$Allocate@G@ARI@@YAPEAG_K@Z @ 0x180024488 (--$Allocate@G@ARI@@YAPEAG_K@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002556C (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180025E78 (-RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180027144 (-GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 */

__int64 __fastcall ARI::DependencyMiniRepository::BuildFilenameForPackage(
        ARI::DependencyMiniRepository *this,
        __int64 a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  __int64 result; // rax
  char *v9; // rsi
  unsigned int *v10; // rax
  void *v11; // rdx
  unsigned __int16 *v12; // r9
  ARI *v13; // rbx
  int SystemMetadataPathForPackage; // eax
  unsigned int v15; // edi
  __int64 v16; // rbp
  __int64 v17; // r14
  wchar_t *v18; // r10
  unsigned __int64 v19; // rsi
  unsigned __int16 *v20; // rdi
  unsigned __int64 v21; // r8
  unsigned __int16 *v22; // rcx
  unsigned __int16 v23; // ax
  unsigned __int16 *v24; // rax
  void *v25; // rdx
  unsigned __int16 v26[2]; // [rsp+20h] [rbp-38h] BYREF

  *(_DWORD *)v26 = 0;
  result = ARI::Internal::GetSystemMetadataPathForPackage(a3, v26, 0LL, a4);
  if ( (_DWORD)result == 122 )
  {
    v9 = (char *)this + *(unsigned int *)v26 + 9;
    v10 = (unsigned int *)ARI::Allocate<unsigned short>((unsigned __int64)v9);
    v13 = (ARI *)v10;
    if ( v10 )
    {
      *(_DWORD *)v26 = (_DWORD)v9;
      SystemMetadataPathForPackage = ARI::Internal::GetSystemMetadataPathForPackage(a3, v26, v10, v12);
      v15 = SystemMetadataPathForPackage;
      if ( SystemMetadataPathForPackage )
      {
        if ( SystemMetadataPathForPackage > 0 )
          v15 = (unsigned __int16)SystemMetadataPathForPackage | 0x80070000;
        goto LABEL_6;
      }
      v16 = (unsigned int)(*(_DWORD *)v26 - 1);
      v17 = (__int64)&v9[-v16];
      v18 = (wchar_t *)((char *)v13 + 2 * v16);
      if ( (unsigned __int64)v9 <= 0x104 )
        goto LABEL_5;
      if ( (unsigned int)v16 >= 4 && *(_QWORD *)L"\\\\?\\" == *(_QWORD *)v13 )
      {
        if ( (unsigned __int64)v9 > 0x8000 )
        {
LABEL_15:
          v15 = -2147024690;
          goto LABEL_6;
        }
LABEL_5:
        RtlStringCchPrintfW(v18, v17, L"\\%s.pckgdep", a2);
        v15 = 0;
        *(_QWORD *)a4 = v13;
        v13 = 0LL;
LABEL_6:
        ARI::Free(v13, v11);
        return v15;
      }
      v19 = (unsigned __int64)(v9 + 4);
      if ( v19 > 0x8000 )
        goto LABEL_15;
      v20 = (unsigned __int16 *)ARI::Allocate<unsigned short>(v19);
      if ( v20 )
      {
        if ( v19 - 1 > 0x7FFFFFFE )
        {
          if ( v19 )
            *v20 = 0;
        }
        else
        {
          v21 = v19;
          v22 = v20;
          do
          {
            if ( !(2147483646 - v19 + v21) )
              break;
            v23 = *(unsigned __int16 *)((char *)v22 + (char *)L"\\\\?\\" - (char *)v20);
            if ( !v23 )
              break;
            *v22++ = v23;
            --v21;
          }
          while ( v21 );
          v24 = v22 - 1;
          if ( v21 )
            v24 = v22;
          *v24 = 0;
        }
        RtlStringCchCatW(v20, v19, (char *)v13);
        if ( v13 != (ARI *)v20 )
        {
          ARI::Free(v13, v25);
          v13 = (ARI *)v20;
        }
        v18 = (wchar_t *)((char *)v13 + 2 * (unsigned int)v16 + 8);
        goto LABEL_5;
      }
    }
    v15 = -2147024882;
    goto LABEL_6;
  }
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
