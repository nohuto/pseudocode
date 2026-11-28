/*
 * XREFs of ?_ComputeLocaleMatchScore@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAHPEBG0@Z @ 0x1800744AC
 * Callers:
 *     ?_RetrieveDefaultVoiceInternal@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z @ 0x1800749DC (-_RetrieveDefaultVoiceInternal@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJAEBV-$vecto.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014ED8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x18003B918 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::_ComputeLocaleMatchScore(
        SystemSettings::DataModel::CNarratorVoicesSetting *this,
        char *a2,
        char *a3)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // r8
  void **v6; // rbx
  void **v7; // rcx
  void **v8; // rax
  void **v9; // rsi
  __int64 v10; // r14
  unsigned __int64 v11; // rdi
  signed __int64 v12; // rsi
  void **v13; // rbx
  void **v14; // rcx
  void **v15; // rax
  void **v16; // rsi
  __int64 v17; // r14
  unsigned __int64 v18; // rdi
  signed __int64 v19; // rsi
  unsigned int v20; // ebx
  void *v22[2]; // [rsp+30h] [rbp-91h] BYREF
  __int64 v23; // [rsp+40h] [rbp-81h]
  unsigned __int64 v24; // [rsp+48h] [rbp-79h]
  void *v25[2]; // [rsp+50h] [rbp-71h] BYREF
  __int64 v26; // [rsp+60h] [rbp-61h]
  unsigned __int64 v27; // [rsp+68h] [rbp-59h]
  void *v28[3]; // [rsp+70h] [rbp-51h] BYREF
  unsigned __int64 v29; // [rsp+88h] [rbp-39h]
  void *v30[3]; // [rsp+90h] [rbp-31h] BYREF
  unsigned __int64 v31; // [rsp+A8h] [rbp-19h]
  void *v32[3]; // [rsp+B0h] [rbp-11h] BYREF
  unsigned __int64 v33; // [rsp+C8h] [rbp+7h]
  void *v34[3]; // [rsp+D0h] [rbp+Fh] BYREF
  unsigned __int64 v35; // [rsp+E8h] [rbp+27h]

  v27 = 7LL;
  v26 = 0LL;
  LOWORD(v25[0]) = 0;
  v4 = -1LL;
  if ( *(_WORD *)a2 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( *(_WORD *)&a2[2 * v5] );
  }
  else
  {
    v5 = 0LL;
  }
  std::wstring::assign(v25, a2, v5);
  v24 = 7LL;
  v23 = 0LL;
  LOWORD(v22[0]) = 0;
  if ( *(_WORD *)a3 )
  {
    do
      ++v4;
    while ( *(_WORD *)&a3[2 * v4] );
  }
  else
  {
    v4 = 0LL;
  }
  std::wstring::assign(v22, a3, v4);
  v6 = v25;
  if ( v27 >= 8 )
    v6 = (void **)v25[0];
  v7 = v25;
  if ( v27 >= 8 )
    v7 = (void **)v25[0];
  v8 = (void **)((char *)v7 + 2 * v26);
  v9 = v25;
  if ( v27 >= 8 )
    v9 = (void **)v25[0];
  if ( v9 != v8 )
  {
    v10 = 0LL;
    v11 = (unsigned __int64)((char *)v8 - (char *)v9 + 1) >> 1;
    if ( v9 > v8 )
      v11 = 0LL;
    if ( v11 )
    {
      v12 = (char *)v9 - (char *)v6;
      do
      {
        *(_WORD *)v6 = towlower(*(_WORD *)((char *)v6 + v12));
        v6 = (void **)((char *)v6 + 2);
        ++v10;
      }
      while ( v10 != v11 );
    }
  }
  v13 = v22;
  if ( v24 >= 8 )
    v13 = (void **)v22[0];
  v14 = v22;
  if ( v24 >= 8 )
    v14 = (void **)v22[0];
  v15 = (void **)((char *)v14 + 2 * v23);
  v16 = v22;
  if ( v24 >= 8 )
    v16 = (void **)v22[0];
  if ( v16 != v15 )
  {
    v17 = 0LL;
    v18 = (unsigned __int64)((char *)v15 - (char *)v16 + 1) >> 1;
    if ( v16 > v15 )
      v18 = 0LL;
    if ( v18 )
    {
      v19 = (char *)v16 - (char *)v13;
      do
      {
        *(_WORD *)v13 = towlower(*(_WORD *)((char *)v13 + v19));
        v13 = (void **)((char *)v13 + 2);
        ++v17;
      }
      while ( v17 != v18 );
    }
  }
  if ( std::operator==<unsigned short>(v25, v22) )
  {
    v20 = 100;
  }
  else
  {
    v35 = 7LL;
    v34[2] = 0LL;
    LOWORD(v34[0]) = 0;
    std::wstring::assign(v34, v25, 0LL, 2uLL);
    v33 = 7LL;
    v32[2] = 0LL;
    LOWORD(v32[0]) = 0;
    std::wstring::assign(v32, v22, 0LL, 2uLL);
    if ( std::operator==<unsigned short>(v34, v32) )
    {
      v20 = 20;
    }
    else
    {
      v31 = 7LL;
      v30[2] = 0LL;
      LOWORD(v30[0]) = 0;
      std::wstring::assign(v30, v25, 3uLL, 2uLL);
      v29 = 7LL;
      v28[2] = 0LL;
      LOWORD(v28[0]) = 0;
      std::wstring::assign(v28, v22, 3uLL, 2uLL);
      v20 = std::operator==<unsigned short>(v30, v28) ? 0xA : 0;
      if ( v29 >= 8 )
        operator delete(v28[0]);
      if ( v31 >= 8 )
        operator delete(v30[0]);
    }
    if ( v33 >= 8 )
      operator delete(v32[0]);
    if ( v35 >= 8 )
      operator delete(v34[0]);
  }
  if ( v24 >= 8 )
    operator delete(v22[0]);
  v24 = 7LL;
  v23 = 0LL;
  LOWORD(v22[0]) = 0;
  if ( v27 >= 8 )
    operator delete(v25[0]);
  return v20;
}
