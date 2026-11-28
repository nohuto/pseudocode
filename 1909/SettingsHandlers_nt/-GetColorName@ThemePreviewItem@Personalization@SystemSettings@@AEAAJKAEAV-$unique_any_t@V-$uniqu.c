/*
 * XREFs of ?GetColorName@ThemePreviewItem@Personalization@SystemSettings@@AEAAJKAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180069918
 * Callers:
 *     ?GetProperty@ThemePreviewItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18016F200 (-GetProperty@ThemePreviewItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspec.c)
 * Callees:
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x180069868 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMem.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800DAEB8 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ThemePreviewItem::GetColorName(
        __int64 a1,
        int a2,
        unsigned __int16 **a3)
{
  unsigned int v3; // r9d
  wchar_t *v4; // rcx
  int ResourceStringById; // ebx
  unsigned __int16 **v7; // [rsp+28h] [rbp-20h] BYREF
  unsigned __int16 v8[4]; // [rsp+30h] [rbp-18h] BYREF
  char v9; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = ((unsigned __int8)a2 << 16) | BYTE2(a2) | a2 & 0xFF00;
  if ( v3 <= 0x6ACC00 )
  {
    if ( v3 == 6999040 )
    {
      v4 = L"SystemSettings_Personalize_Color_ColorDescription_TurfGreen";
      goto LABEL_107;
    }
    if ( v3 > 0x457584 )
    {
      if ( v3 > 0x585A5D )
      {
        switch ( v3 )
        {
          case 0x59544Au:
            v4 = L"SystemSettings_Personalize_Color_ColorDescription_GrayDark";
            goto LABEL_107;
          case 0x5E00EAu:
            v4 = L"SystemSettings_Personalize_Color_ColorDescription_RoseBright";
            goto LABEL_107;
          case 0x5F737Eu:
            v4 = L"SystemSettings_Personalize_Color_ColorDescription_Camouflage";
            goto LABEL_107;
          case 0x606848u:
            v4 = L"SystemSettings_Personalize_Color_ColorDescription_Moss";
            goto LABEL_107;
          case 0x647C64u:
            v4 = L"SystemSettings_Personalize_Color_ColorDescription_LiddyGreen";
            goto LABEL_107;
        }
      }
      else
      {
        switch ( v3 )
        {
          case 0x585A5Du:
            v4 = L"SystemSettings_Personalize_Color_ColorDescription_GrayBrown";
            goto LABEL_107;
          case 0x484A4Cu:
            v4 = L"SystemSettings_Personalize_Color_ColorDescription_Storm";
            goto LABEL_107;
          case 0x5069EFu:
            v4 = L"SystemSettings_Personalize_Color_ColorDescription_PaleRust";
            goto LABEL_107;
          case 0x5200C3u:
            v4 = L"SystemSettings_Personalize_Color_ColorDescription_Rose";
            goto LABEL_107;
          case 0x545E52u:
            v4 = L"SystemSettings_Personalize_Color_ColorDescription_Sage";
            goto LABEL_107;
          case 0x5648E7u:
            v4 = L"SystemSettings_Personalize_Color_ColorDescription_PaleRed";
            goto LABEL_107;
        }
      }
    }
    else
    {
      if ( v3 == 4552068 )
      {
        v4 = L"SystemSettings_Personalize_Color_ColorDescription_CamouflageDesert";
        goto LABEL_107;
      }
      if ( v3 > 0x1050CA )
      {
        switch ( v3 )
        {
          case 0x107C10u:
            v4 = L"SystemSettings_Personalize_Color_ColorDescription_Green";
            goto LABEL_107;
          case 0x2311E8u:
            v4 = L"SystemSettings_Personalize_Color_ColorDescription_Red";
            goto LABEL_107;
          case 0x3834D1u:
            v4 = L"SystemSettings_Personalize_Color_ColorDescription_BrickRed";
            goto LABEL_107;
          case 0x3E8910u:
            v4 = L"SystemSettings_Personalize_Color_ColorDescription_SportGreen";
            goto LABEL_107;
          case 0x4343FFu:
            v4 = L"SystemSettings_Personalize_Color_ColorDescription_ModRed";
            goto LABEL_107;
        }
      }
      else
      {
        switch ( v3 )
        {
          case 0x1050CAu:
            v4 = L"SystemSettings_Personalize_Color_ColorDescription_OrangeDark";
            goto LABEL_107;
          case 0u:
            v4 = L"SystemSettings_Personalize_Color_ColorDescription_Black";
            goto LABEL_107;
          case 0x8CFFu:
            v4 = L"SystemSettings_Personalize_Color_ColorDescription_Gold";
            goto LABEL_107;
          case 0xB9FFu:
            v4 = L"SystemSettings_Personalize_Color_ColorDescription_YellowGold";
            goto LABEL_107;
          case 0x13BDAu:
            v4 = L"SystemSettings_Personalize_Color_ColorDescription_Rust";
            goto LABEL_107;
          case 0x58249u:
            v4 = L"SystemSettings_Personalize_Color_ColorDescription_MeadowGreen";
            goto LABEL_107;
          case 0xC63F7u:
            v4 = L"SystemSettings_Personalize_Color_ColorDescription_OrangeBright";
            goto LABEL_107;
        }
      }
    }
    goto LABEL_101;
  }
  if ( v3 <= 0x981788 )
  {
    if ( v3 == 9967496 )
    {
      v4 = L"SystemSettings_Personalize_Color_ColorDescription_VioletRed";
      goto LABEL_107;
    }
    if ( v3 > 0x7E7969 )
    {
      switch ( v3 )
      {
        case 0x878303u:
          v4 = L"SystemSettings_Personalize_Color_ColorDescription_SeafoamTeal";
          goto LABEL_107;
        case 0x89009Au:
          v4 = L"SystemSettings_Personalize_Color_ColorDescription_Orchid";
          goto LABEL_107;
        case 0x8A7668u:
          v4 = L"SystemSettings_Personalize_Color_ColorDescription_SteelBlue";
          goto LABEL_107;
        case 0x8C00E3u:
          v4 = L"SystemSettings_Personalize_Color_ColorDescription_PlumLight";
          goto LABEL_107;
        case 0x94B200u:
          v4 = L"SystemSettings_Personalize_Color_ColorDescription_MintLight";
          goto LABEL_107;
      }
    }
    else
    {
      switch ( v3 )
      {
        case 0x7E7969u:
          v4 = L"SystemSettings_Personalize_Color_ColorDescription_BlueGray";
          goto LABEL_107;
        case 0x6B5C51u:
          v4 = L"SystemSettings_Personalize_Color_ColorDescription_MetalBlue";
          goto LABEL_107;
        case 0x737C56u:
          v4 = L"SystemSettings_Personalize_Color_ColorDescription_PaleMoss";
          goto LABEL_107;
        case 0x74757Au:
          v4 = L"SystemSettings_Personalize_Color_ColorDescription_Gray";
          goto LABEL_107;
        case 0x748501u:
          v4 = L"SystemSettings_Personalize_Color_ColorDescription_MintDark";
          goto LABEL_107;
        case 0x767676u:
          v4 = L"SystemSettings_Personalize_Color_ColorDescription_Overcast";
          goto LABEL_107;
        case 0x7700BFu:
          v4 = L"SystemSettings_Personalize_Color_ColorDescription_Plum";
          goto LABEL_107;
      }
    }
    goto LABEL_101;
  }
  if ( v3 <= 0xBC9900 )
  {
    switch ( v3 )
    {
      case 0xBC9900u:
        v4 = L"SystemSettings_Personalize_Color_ColorDescription_CoolBlueBright";
        goto LABEL_107;
      case 0x9A7D2Du:
        v4 = L"SystemSettings_Personalize_Color_ColorDescription_CoolBlue";
        goto LABEL_107;
      case 0xA94D74u:
        v4 = L"SystemSettings_Personalize_Color_ColorDescription_IrisSpring";
        goto LABEL_107;
      case 0xB16300u:
        v4 = L"SystemSettings_Personalize_Color_ColorDescription_NavyBlue";
        goto LABEL_107;
      case 0xB339C2u:
        v4 = L"SystemSettings_Personalize_Color_ColorDescription_OrchidLight";
        goto LABEL_107;
      case 0xB86487u:
        v4 = L"SystemSettings_Personalize_Color_ColorDescription_IrisPastel";
        goto LABEL_107;
    }
    goto LABEL_101;
  }
  switch ( v3 )
  {
    case 0xC246B1u:
      v4 = L"SystemSettings_Personalize_Color_ColorDescription_VioletRedLight";
      break;
    case 0xC3B700u:
      v4 = L"SystemSettings_Personalize_Color_ColorDescription_Seafoam";
      break;
    case 0xD6696Bu:
      v4 = L"SystemSettings_Personalize_Color_ColorDescription_PurpleShadowDark";
      break;
    case 0xD77800u:
      v4 = L"SystemSettings_Personalize_Color_ColorDescription_DefaultBlue";
      break;
    case 0xD88C8Eu:
      v4 = L"SystemSettings_Personalize_Color_ColorDescription_PurpleShadow";
      break;
    default:
LABEL_101:
      v4 = L"SystemSettings_Personalize_Color_ColorDescription_Unknown";
      break;
  }
LABEL_107:
  v7 = a3;
  *(_QWORD *)v8 = 0LL;
  v9 = 1;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v4, v8, a3);
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((__int64)&v7);
  if ( ResourceStringById >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x194,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
    (const char *)(unsigned int)ResourceStringById,
    -2);
  return (unsigned int)ResourceStringById;
}
