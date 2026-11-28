/*
 * XREFs of ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x1800FE97C
 * Callers:
 *     ?GetProperty@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800F2D60 (-GetProperty@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEA.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014ED8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154C8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001745C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x180036F08 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z @ 0x1800FF1A8 (-_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z.c)
 *     ?Initialize@CSupportedInputMethodsData@@QEAAJXZ @ 0x1801EB070 (-Initialize@CSupportedInputMethodsData@@QEAAJXZ.c)
 *     ?GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1801EB2A0 (-GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023ABC0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 *     IsWGIGetInputMethodDescriptionPresent @ 0x18023B780 (IsWGIGetInputMethodDescriptionPresent.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CInputMethodsData::EnumerateSupportedInputMethods(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int v5; // r12d
  signed int v6; // edi
  __int64 *v7; // rax
  __int64 *v8; // rbx
  const wchar_t *v9; // r8
  __int64 *v10; // rsi
  HMODULE v11; // rcx
  HMODULE v12; // rcx
  __int64 v13; // r15
  int i; // r14d
  unsigned __int64 v15; // r8
  wchar_t **v16; // rax
  PVOID Reserved1; // rsi
  int v18; // ebx
  CInputMethodsData *v19; // rcx
  __int16 v20; // si
  bool v21; // bl
  unsigned __int64 v22; // r8
  const wchar_t *v23; // rcx
  __int16 v24; // bx
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // r8
  const wchar_t *v27; // rcx
  _WORD *v28; // rax
  __int64 result; // rax
  int v30; // [rsp+20h] [rbp-848h] BYREF
  const WCHAR *v31[2]; // [rsp+28h] [rbp-840h] BYREF
  int v32[4]; // [rsp+38h] [rbp-830h] BYREF
  _BYTE *v33; // [rsp+48h] [rbp-820h]
  wchar_t *Buffer[2]; // [rsp+50h] [rbp-818h] BYREF
  __int64 v35; // [rsp+60h] [rbp-808h]
  unsigned __int64 v36; // [rsp+68h] [rbp-800h]
  HSTRING_HEADER v37; // [rsp+70h] [rbp-7F8h] BYREF
  unsigned __int64 v38; // [rsp+88h] [rbp-7E0h]
  _BYTE v39[888]; // [rsp+90h] [rbp-7D8h] BYREF
  _WORD Src[532]; // [rsp+408h] [rbp-460h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+868h] [rbp+0h]

  v31[1] = (const WCHAR *)-2LL;
  try
  {
    v5 = 0;
    v30 = 0;
    v6 = 0;
    if ( !*(&xmmword_1803948A0 + 1) )
    {
      v7 = (__int64 *)operator new(0x248uLL, (const struct std::nothrow_t *)&std::nothrow);
      v8 = v7;
      v31[0] = (const WCHAR *)v7;
      if ( v7 )
      {
        v9 = (const wchar_t *)Source;
        v7[64] = 0LL;
        *((_BYTE *)v7 + 520) = 0;
        v7[66] = 0LL;
        v7[67] = 0LL;
        v7[68] = 0LL;
        v7[69] = 0LL;
        v7[70] = 0LL;
        v7[71] = 0LL;
        v7[72] = 0LL;
        wcscpy_s((wchar_t *)v7, 0x100uLL, v9);
      }
      else
      {
        v8 = 0LL;
      }
      v6 = v8 == 0LL ? 0x8007000E : 0;
      if ( v8 )
      {
        v6 = CSupportedInputMethodsData::Initialize((CSupportedInputMethodsData *)v8);
        if ( v6 < 0 )
        {
          std::vector<std::wstring>::_Tidy(v8 + 70);
          std::vector<std::wstring>::_Tidy(v8 + 67);
          v12 = (HMODULE)v8[66];
          if ( v12 )
            FreeLibrary(v12);
          operator delete(v8);
        }
        else
        {
          v10 = (__int64 *)*(&xmmword_1803948A0 + 1);
          *(&xmmword_1803948A0 + 1) = 0LL;
          if ( v10 )
          {
            std::vector<std::wstring>::_Tidy(v10 + 70);
            std::vector<std::wstring>::_Tidy(v10 + 67);
            v11 = (HMODULE)v10[66];
            if ( v11 )
              FreeLibrary(v11);
            operator delete(v10);
          }
          *(&xmmword_1803948A0 + 1) = (CSelectedInputMethodsData *)v8;
        }
      }
    }
    if ( v6 >= 0 )
    {
      v13 = (__int64)(*((_QWORD *)*(&xmmword_1803948A0 + 1) + 68) - *((_QWORD *)*(&xmmword_1803948A0 + 1) + 67)) >> 5;
      v6 = 0;
      for ( i = 0; i < (int)v13; ++i )
      {
        memset_0(v39, 0, 0x794uLL);
        if ( (int)CSupportedInputMethodsData::GetAt(
                    *(&xmmword_1803948A0 + 1),
                    i,
                    (struct EXTENDED_INPUTMETHODDATATYPE *)v39) >= 0 )
        {
          v36 = 7LL;
          v35 = 0LL;
          LOWORD(Buffer[0]) = 0;
          if ( Src[0] )
          {
            v15 = -1LL;
            do
              ++v15;
            while ( Src[v15] );
          }
          else
          {
            v15 = 0LL;
          }
          std::wstring::assign((void **)Buffer, (char *)Src, v15);
          v30 = 0;
          v16 = Buffer;
          if ( v36 >= 8 )
            v16 = (wchar_t **)Buffer[0];
          v31[0] = (const WCHAR *)v16;
          Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v37, v31)[1].Reserved.Reserved1;
          v18 = -2147024769;
          if ( (unsigned __int8)IsWGIGetInputMethodDescriptionPresent() )
            v18 = WGIIsImeInputMethod(Reserved1, &v30);
          v19 = retaddr;
          v20 = 0;
          if ( v18 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0xC,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\InputMethodUtil.h",
              (const char *)(unsigned int)v18);
            JUMPOUT(0x1800FEE9ALL);
          }
          v21 = v30 == 0;
          if ( v36 >= 8 )
            operator delete(Buffer[0]);
          if ( !v21 )
            goto LABEL_61;
          v36 = 7LL;
          v35 = 0LL;
          LOWORD(Buffer[0]) = 0;
          if ( Src[0] )
          {
            v22 = -1LL;
            do
              ++v22;
            while ( Src[v22] );
          }
          else
          {
            v22 = 0LL;
          }
          std::wstring::assign((void **)Buffer, (char *)Src, v22);
          LOWORD(v30) = 0;
          v23 = (const wchar_t *)Buffer;
          if ( v36 >= 8 )
            v23 = Buffer[0];
          if ( swscanf(v23, L"%04hX", &v30) == 1 )
            v20 = v30;
          if ( v36 >= 8 )
            operator delete(Buffer[0]);
          v38 = 7LL;
          v24 = 0;
          *(_QWORD *)&v37.Reserved.Reserved2[16] = 0LL;
          LOWORD(v37.Reserved.Reserved1) = 0;
          if ( Src[0] )
          {
            v25 = -1LL;
            do
              ++v25;
            while ( Src[v25] );
          }
          else
          {
            v25 = 0LL;
          }
          std::wstring::assign(&v37.Reserved.Reserved1, (char *)Src, v25);
          v26 = 0LL;
          if ( *(_QWORD *)&v37.Reserved.Reserved2[16] == 13LL )
            v26 = 9LL;
          v36 = 7LL;
          v35 = 0LL;
          LOWORD(Buffer[0]) = 0;
          std::wstring::assign((void **)Buffer, &v37.Reserved.Reserved1, v26, 0xFFFFFFFFFFFFFFFFuLL);
          v5 |= 1u;
          LOWORD(v30) = 0;
          v27 = (const wchar_t *)Buffer;
          if ( v36 >= 8 )
            v27 = Buffer[0];
          if ( swscanf(v27, L"%04hX", &v30) == 1 )
            v24 = v30;
          if ( v36 >= 8 )
            operator delete(Buffer[0]);
          if ( v38 >= 8 )
            operator delete(v37.Reserved.Reserved1);
          v28 = &unk_1802CCC74;
          v19 = (CInputMethodsData *)&unk_1802CCC76;
          do
          {
            if ( *v28 == v20 )
              break;
            ++v28;
          }
          while ( v28 != (_WORD *)&unk_1802CCC76 );
          if ( v28 == (_WORD *)&unk_1802CCC76 || v20 == v24 )
          {
LABEL_61:
            CInputMethodsData::_GetTileText(v19, (struct EXTENDED_INPUTMETHODDATATYPE *)v39, 0);
            v32[0] = 2;
            v33 = v39;
            (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 8LL))(a2, v32);
          }
        }
      }
    }
    result = (unsigned int)v6;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x9A,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\inputmethodsdata.cpp",
                           a4);
  }
  return result;
}
