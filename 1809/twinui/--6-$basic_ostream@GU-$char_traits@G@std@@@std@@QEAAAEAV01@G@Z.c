/*
 * XREFs of ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@G@Z @ 0x1803F9F18
 * Callers:
 *     TileIconLoader::TrySubstituteUpdatedPackageInstallPath @ 0x1803FC9A8 (TileIconLoader--TrySubstituteUpdatedPackageInstallPath.c)
 * Callees:
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x1801FCE90 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ @ 0x1801FD500 (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@XZ.c)
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x180204C08 (-clear@ios_base@std@@QEAAXH_N@Z.c)
 *     ?sputc@?$basic_streambuf@GU?$char_traits@G@std@@@std@@QEAAGG@Z @ 0x180206380 (-sputc@-$basic_streambuf@GU-$char_traits@G@std@@@std@@QEAAGG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::basic_ostream<unsigned short>::operator<<(__int64 *a1)
{
  __int64 *v1; // rdi
  int v2; // ebx
  __int64 v3; // rcx
  __int64 v4; // rdx
  int v5; // ecx
  __int64 v6; // rsi
  char *v7; // rcx
  int v8; // eax
  char v9; // dl
  char *v11; // rdx
  int v12; // eax
  int v13; // eax
  __int64 *v14; // [rsp+28h] [rbp-30h] BYREF
  char v15; // [rsp+30h] [rbp-28h]
  int v17; // [rsp+68h] [rbp+10h]

  v1 = a1;
  v2 = 0;
  v17 = 0;
  std::basic_ostream<unsigned short>::sentry::sentry((__int64)&v14, a1);
  if ( v15 )
  {
    v3 = *(int *)(*v1 + 4);
    v4 = *(__int64 *)((char *)v1 + v3 + 40);
    v5 = *(_DWORD *)((char *)v1 + v3 + 24);
    v6 = 0LL;
    if ( v4 > 1 )
      v6 = v4 - 1;
    try
    {
      if ( (v5 & 0x1C0) == 0x40 )
      {
LABEL_8:
        if ( (unsigned __int16)std::basic_streambuf<unsigned short>::sputc(
                                 *(__int64 *)((char *)v1 + *(int *)(*v1 + 4) + 72),
                                 0x5Fu) == 0xFFFF )
          v2 = 4;
        while ( 1 )
        {
          v17 = v2;
          if ( v2 || v6 <= 0 )
            break;
          --v6;
          v2 = 4
             * ((unsigned __int16)std::basic_streambuf<unsigned short>::sputc(
                                    *(__int64 *)((char *)v1 + *(int *)(*v1 + 4) + 72),
                                    *(_WORD *)((char *)v1 + *(int *)(*v1 + 4) + 88)) == 0xFFFF);
        }
      }
      else
      {
        while ( !v2 )
        {
          if ( v6 <= 0 )
            goto LABEL_8;
          --v6;
          v2 = 4
             * ((unsigned __int16)std::basic_streambuf<unsigned short>::sputc(
                                    *(__int64 *)((char *)v1 + *(int *)(*v1 + 4) + 72),
                                    *(_WORD *)((char *)v1 + *(int *)(*v1 + 4) + 88)) == 0xFFFF);
          v17 = v2;
        }
      }
    }
    catch ( ... )
    {
      v11 = (char *)a1 + *(int *)(*a1 + 4);
      v12 = *((_DWORD *)v11 + 4) | 4;
      if ( !*((_QWORD *)v11 + 9) )
        LOBYTE(v12) = v11[16] | 4;
      v13 = v12 & 0x17;
      *((_DWORD *)v11 + 4) = v13;
      if ( (v13 & *((_DWORD *)v11 + 5)) != 0 )
        throw;
      v1 = a1;
      v2 = v17;
    }
  }
  *(__int64 *)((char *)v1 + *(int *)(*v1 + 4) + 40) = 0LL;
  v7 = (char *)v1 + *(int *)(*v1 + 4);
  if ( v2 )
  {
    v8 = v2 | *((_DWORD *)v7 + 4);
    v9 = v8 | 4;
    if ( *((_QWORD *)v7 + 9) )
      v9 = v8;
    std::ios_base::clear((std::ios_base *)v7, v9, 0);
  }
  std::basic_ostream<unsigned short>::sentry::~sentry(&v14);
  return v1;
}
