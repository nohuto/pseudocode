/*
 * XREFs of ?GetPicProgramIdFromPath@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@1AEA_N@Z @ 0x1800D3DEC
 * Callers:
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x1800D32D0 (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180003E0C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     IsPicRetrieveFileInfoPresent @ 0x18000CB70 (IsPicRetrieveFileInfoPresent.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180037B84 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AppIdMetadata::GetPicProgramIdFromPath(
        __int64 a1,
        _QWORD *a2,
        char *a3,
        char *a4,
        _BYTE *a5)
{
  char *v6; // rdi
  __int64 v8; // rbp
  const wchar_t *v9; // r14
  _QWORD *v10; // rdx
  const void *v11; // rdx
  const void **v12; // rcx
  __int64 v13; // rcx
  _WORD *v14; // rdx
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // r8
  _WORD *v17; // rdx
  char *v18; // rcx
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // rdx
  signed __int64 v21; // rcx
  char v22; // al
  _QWORD v24[3]; // [rsp+20h] [rbp-88h] BYREF
  char v25; // [rsp+38h] [rbp-70h]
  _QWORD *v26; // [rsp+40h] [rbp-68h]
  const void *Src[4]; // [rsp+48h] [rbp-60h] BYREF

  v24[1] = -2LL;
  v6 = a3;
  v26 = a2;
  v8 = 44LL;
  v9 = L"0000da39a3ee5e6b4b0d3255bfef95601890afd80709";
  std::wstring::assign(a3, L"0000da39a3ee5e6b4b0d3255bfef95601890afd80709", 0x2CuLL);
  std::wstring::assign(a4, L"0000da39a3ee5e6b4b0d3255bfef95601890afd80709", 0x2CuLL);
  *a5 = 1;
  if ( IsPicRetrieveFileInfoPresent() )
  {
    v10 = a2;
    if ( a2[3] >= 8uLL )
      v10 = (_QWORD *)*a2;
    if ( (unsigned int)_o__wcsnicmp(L"\\Device\\Mup\\", v10, 12LL) )
    {
      std::wstring::wstring((char *)Src, L"\\\\?\\GLOBALROOT");
      v11 = a2;
      if ( a2[3] >= 8uLL )
        v11 = (const void *)*a2;
      std::wstring::append(Src, v11, a2[2]);
      v24[0] = 0LL;
      v12 = Src;
      if ( Src[3] >= (const void *)8 )
        v12 = (const void **)Src[0];
      if ( (int)PicRetrieveFileInfo(v12, 256LL, v24) >= 0 )
      {
        v24[2] = v24;
        v25 = 1;
        v13 = v24[0];
        if ( v24[0] )
        {
          v14 = *(_WORD **)(v24[0] + 8LL);
          v15 = -1LL;
          v16 = -1LL;
          do
            ++v16;
          while ( v14[v16] );
          std::wstring::assign(v6, v14, v16);
          v17 = *(_WORD **)v24[0];
          do
            ++v15;
          while ( v17[v15] );
          std::wstring::assign(a4, v17, v15);
          v18 = v6;
          v19 = *((_QWORD *)v6 + 3);
          if ( v19 >= 8 )
            v18 = *(char **)v6;
          v20 = *((_QWORD *)v6 + 2);
          if ( v20 == 44 )
          {
            v21 = v18 - (char *)L"0000da39a3ee5e6b4b0d3255bfef95601890afd80709";
            while ( *(const wchar_t *)((char *)v9 + v21) == *v9 )
            {
              ++v9;
              if ( !--v8 )
              {
                v22 = 0;
                goto LABEL_23;
              }
            }
          }
          v22 = 1;
LABEL_23:
          if ( v22 && v20 > 3 )
          {
            if ( v19 >= 8 )
              v6 = *(char **)v6;
            if ( *((_WORD *)v6 + 3) == 48 )
              *a5 = 0;
          }
          v13 = v24[0];
        }
        PicFreeFileInfo(v13);
      }
      std::wstring::_Tidy_deallocate((__int64)Src);
    }
  }
  else
  {
    *a5 = 0;
  }
  return std::wstring::_Tidy_deallocate((__int64)a2);
}
