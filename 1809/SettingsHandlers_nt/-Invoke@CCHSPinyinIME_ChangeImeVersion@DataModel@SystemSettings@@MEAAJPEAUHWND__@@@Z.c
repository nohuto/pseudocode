/*
 * XREFs of ?Invoke@CCHSPinyinIME_ChangeImeVersion@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800512A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SettingChanged@W4ImeId@@W4SettingItemType@@_N@ChsImeSettingsTraceLoggingTelemetry@@SAX$$QEAW4ImeId@@$$QEAW4SettingItemType@@$$QEA_N@Z @ 0x18004A840 (--$SettingChanged@W4ImeId@@W4SettingItemType@@_N@ChsImeSettingsTraceLoggingTelemetry@@SAX$$QEAW4.c)
 *     ?GetTsf3FeedbackSiufCount@Tsf3OverrideUtil@@YAKPEBG0@Z @ 0x180050D14 (-GetTsf3FeedbackSiufCount@Tsf3OverrideUtil@@YAKPEBG0@Z.c)
 *     ?IncrementTsf3FeedbackSiufCount@Tsf3OverrideUtil@@YAXPEBG0@Z @ 0x180051158 (-IncrementTsf3FeedbackSiufCount@Tsf3OverrideUtil@@YAXPEBG0@Z.c)
 *     SystemSettings::DataModel::IsWipUser @ 0x180051E7C (SystemSettings--DataModel--IsWipUser.c)
 *     ?SetConvergedEMEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1800547C4 (-SetConvergedEMEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_ChangeImeVersion::Invoke(
        SystemSettings::DataModel::CCHSPinyinIME_ChangeImeVersion *this,
        HWND a2)
{
  bool v2; // zf
  char v4; // di
  CCHSPinyinIMEData *v5; // rcx
  char v6; // si
  int v7; // eax
  const unsigned __int16 *v8; // r8
  unsigned int v9; // ebx
  const unsigned __int16 *v11; // r8
  int v12; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  bool v14; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v15; // [rsp+60h] [rbp+18h] BYREF
  unsigned int v16; // [rsp+68h] [rbp+20h] BYREF

  v2 = *((_BYTE *)this + 264) == 0;
  v15 = 4;
  v14 = v2;
  v16 = 0;
  ChsImeSettingsTraceLoggingTelemetry::SettingChanged<enum ImeId,enum SettingItemType,bool>(&v16, &v15, &v14);
  v4 = *((_BYTE *)this + 264);
  v5 = (CCHSPinyinIMEData *)*((_QWORD *)this + 31);
  v6 = *((_BYTE *)v5 + 84);
  v7 = CCHSPinyinIMEData::SetConvergedEMEnabled(v5, v4 == 0);
  v9 = v7;
  if ( v7 >= 0 )
  {
    if ( !(unsigned int)Tsf3OverrideUtil::GetTsf3FeedbackSiufCount(
                          (Tsf3OverrideUtil *)L"{81d4e9c9-1d3b-41bc-9e6c-4b40bf79e35e}",
                          0LL,
                          v8)
      && (unsigned __int8)SystemSettings::DataModel::IsWipUser()
      && v6 )
    {
      if ( v4 )
      {
        Tsf3OverrideUtil::IncrementTsf3FeedbackSiufCount(
          (Tsf3OverrideUtil *)L"{81d4e9c9-1d3b-41bc-9e6c-4b40bf79e35e}",
          0LL,
          v11);
        ShellExecuteW(
          0LL,
          0LL,
          L"windows-feedback://siuf?siufpayload=eyJBc2tVc2VyRm9yRW1haWwiOmZhbHNlLCJEaXNwYXRjaENvbnRleHQiOi0xLCJEaXNwYXRjaF"
           "R5cGUiOiJ7QjVDRUI5QUQtN0U5OC00NzJBLTk4MTktMjkwRDEyRUEwNzAxfSIsIlNjZW5hcmlvSWQiOjE1MzE5MDY0LCJWZXJzaW9uIjozLCJ"
           "NaW5vclZlcnNpb24iOjAsIlBhdGNoIjowLCJRdWVzdGlvbiI6eyJfX3R5cGUiOiJDaGVja0JveFF1ZXN0aW9uOiNEaWFnVHJhY2tfU2NlbmFy"
           "aW9fRWRpdG9yIiwiRXhwaXJ5VGltZU1pbGxpc2Vjb25kcyI6MCwiTWVhc3VyZUlkQ3VzdG9tIjoxNjQ0Nzk5OCwiUXVlc3Rpb25JZCI6InsyN"
           "2UyN2Q3MS03ZDcxLTQ5YzEtOTRmOS0xYzJiMTE5NWNhYjB9IiwiUXVlc3Rpb25WZXJzaW9uIjoiezI3ZTI3ZDcxLTdkNzEtNDljMS05NGY5LT"
           "FjMmIxMTk1Y2FiMH0iLCJRdWVzdGlvblByaW9yaXR5IjowLCJRdWVzdGlvblRleHQiOiLor7flkYror4nmiJHku6zmgqjkuLrku4DkuYjliIf"
           "mjaLliLDml6nmnJ%2fniYjmnKznmoTlvq7ova%2fmi7zpn7PovpPlhaXms5XjgILor7fli77pgInmiYDmnInnrKblkIjnmoTljp%2flm6DjgI"
           "IiLCJRdWVzdGlvblR5cGUiOiJDaGVja0JveCIsIkNoZWNrQm94VGV4dHMiOlsi6L6T5YWl5pe25a655piT5bSp5rqD5oiW6ICF5Y2h5q27Iiw"
           "i5omT5a2X5ZON5bqU6YCf5bqm5oWiIiwi5YeG56Gu546H5LiN5aSf6auYIiwi5Zyo5ri45oiP6YeM6Z2i5bel5L2c5LiN5q2j5bi4Iiwi5Zyo"
           "5pyJ5Lqb5bqU55So6YeM6Z2i5bel5L2c5LiN5q2j5bi4Il0sIkZvbGxvd1VwUXVlc3Rpb24iOiLor7fnu5nlh7rkuIDkupvmgqjpgYfliLDnm"
           "oTpl67popjnmoTlhbfkvZPlrp7kvovjgIIiLCJEZWZhdWx0Q2hlY2tCb3hUZXh0Ijoi5YW25a6DIn19+",
          0LL,
          0LL,
          1);
      }
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEE5,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)(unsigned int)v7,
      v12);
    return v9;
  }
}
