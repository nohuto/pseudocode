/*
 * XREFs of ?_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1800B1468
 * Callers:
 *     ?OnCommand@CActivationErrorPopup@@QEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z @ 0x1800B0B40 (-OnCommand@CActivationErrorPopup@@QEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z.c)
 *     ?_SetDUIContentHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x1800B1728 (-_SetDUIContentHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AlwaysShowActivationError@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180017550 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AlwaysShowActivationError@@@wil@@CAX.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800AB40C (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1800AB534 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 */

__int64 __fastcall CActivationErrorPopup::_GetErrorMessage(__int64 a1, WCHAR **a2)
{
  _WORD *v2; // r9
  __int64 v4; // rax
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // rdx
  unsigned int v12; // edx
  __int64 v13; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int16 v15; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int16 *v16; // [rsp+50h] [rbp+18h] BYREF

  v2 = *(_WORD **)(a1 + 32);
  if ( !v2 || !*v2 )
  {
    v4 = *(_QWORD *)(a1 + 24);
LABEL_11:
    v12 = *(_DWORD *)(v4 + 24);
    if ( v12 == 13644 )
    {
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
             a2,
             (HINSTANCE)&_ImageBase,
             13644LL,
             *(unsigned int *)(a1 + 116));
      if ( v8 < 0 )
      {
        v10 = 2084LL;
        goto LABEL_7;
      }
    }
    else
    {
      v8 = -2147467259;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              (HINSTANCE)&_ImageBase,
              v12,
              13644LL,
              (const unsigned __int16 **)&v16,
              &v15)
        || (v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   a2,
                   (__int64)v16,
                   v15,
                   v13),
            v8 < 0) )
      {
        v10 = 2080LL;
        goto LABEL_7;
      }
    }
    goto LABEL_17;
  }
  v4 = *(_QWORD *)(a1 + 24);
  v5 = *(unsigned int *)(v4 + 20);
  if ( !(_DWORD)v5 )
    goto LABEL_11;
  if ( (_DWORD)v5 == 13643 )
  {
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
           a2,
           (HINSTANCE)&_ImageBase,
           13643LL);
    if ( v8 < 0 )
    {
      v10 = 2073LL;
      goto LABEL_7;
    }
  }
  else
  {
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
           a2,
           (HINSTANCE)&_ImageBase,
           v5);
    if ( v8 < 0 )
    {
      v10 = 2069LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)(unsigned int)v8);
      return (unsigned int)v8;
    }
  }
LABEL_17:
  wil::Feature<__WilFeatureTraits_Feature_AlwaysShowActivationError>::ReportUsageToService(v7, v6, v9);
  return 0LL;
}
