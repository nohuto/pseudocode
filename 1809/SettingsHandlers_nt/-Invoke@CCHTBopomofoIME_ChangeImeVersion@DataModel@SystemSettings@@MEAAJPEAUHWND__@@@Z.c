/*
 * XREFs of ?Invoke@CCHTBopomofoIME_ChangeImeVersion@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180051470
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180012E50 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x18004AE5C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 *     SystemSettings::DataModel::IsWipUser @ 0x180051E7C (SystemSettings--DataModel--IsWipUser.c)
 *     ?GetTsf3FeedbackSiufCount@CCHTIMEDataBase@@QEAAKXZ @ 0x1800544C0 (-GetTsf3FeedbackSiufCount@CCHTIMEDataBase@@QEAAKXZ.c)
 *     ?IncrementTsf3FeedbackSiufCount@CCHTIMEDataBase@@QEAAXXZ @ 0x180054580 (-IncrementTsf3FeedbackSiufCount@CCHTIMEDataBase@@QEAAXXZ.c)
 *     ?SetTsf3OverrideEnabled@CCHTIMEDataBase@@QEAAJ_N@Z @ 0x180054A10 (-SetTsf3OverrideEnabled@CCHTIMEDataBase@@QEAAJ_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_ChangeImeVersion::Invoke(
        SystemSettings::DataModel::CCHTBopomofoIME_ChangeImeVersion *this,
        HWND a2)
{
  CCHTIMEDataBase *v3; // rcx
  char v4; // bp
  char v5; // si
  int v6; // eax
  unsigned int v7; // ebx
  int lpDirectory; // [rsp+20h] [rbp-78h]
  _DWORD *v10[2]; // [rsp+30h] [rbp-68h] BYREF
  __m128i si128; // [rsp+40h] [rbp-58h] BYREF
  void *v12[4]; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v10[1] = (_DWORD *)-2LL;
  v3 = (CCHTIMEDataBase *)*((_QWORD *)this + 31);
  v4 = *((_BYTE *)v3 + 28);
  v5 = *((_BYTE *)this + 264);
  v6 = CCHTIMEDataBase::SetTsf3OverrideEnabled(v3, v5 == 0);
  v7 = v6;
  if ( v6 >= 0 )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v12[3] = (void *)7;
    v12[2] = 0LL;
    LOWORD(v12[0]) = 0;
    v10[0] = &si128;
    SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
      (__int64)&g_CHTBopomofoIMELogicSingleton,
      v10);
    if ( !CCHTIMEDataBase::GetTsf3FeedbackSiufCount(*((CCHTIMEDataBase **)this + 31))
      && (unsigned __int8)SystemSettings::DataModel::IsWipUser()
      && v4 )
    {
      if ( v5 )
      {
        CCHTIMEDataBase::IncrementTsf3FeedbackSiufCount(*((CCHTIMEDataBase **)this + 31));
        ShellExecuteW(
          0LL,
          0LL,
          L"windows-feedback://siuf?siufpayload=eyJBc2tVc2VyRm9yRW1haWwiOmZhbHNlLCJEaXNwYXRjaENvbnRleHQiOi0xLCJEaXNwYXRjaF"
           "R5cGUiOiJ7QjVDRUI5QUQtN0U5OC00NzJBLTk4MTktMjkwRDEyRUEwNzAxfSIsIlNjZW5hcmlvSWQiOi0xLCJWZXJzaW9uIjozLCJNaW5vclZ"
           "lcnNpb24iOjAsIlBhdGNoIjowLCJRdWVzdGlvbiI6eyJfX3R5cGUiOiJDaGVja0JveFF1ZXN0aW9uOiNEaWFnVHJhY2tfU2NlbmFyaW9fRWRp"
           "dG9yIiwiRXhwaXJ5VGltZU1pbGxpc2Vjb25kcyI6MCwiTWVhc3VyZUlkQ3VzdG9tIjoxNjQ5MTE4NSwiUXVlc3Rpb25JZCI6Ins4MmE3ZWY2Y"
           "y1lZjZjLTRkNjQtZTNmNy0yNWM2NDg4Y2Y1ZTV9IiwiUXVlc3Rpb25WZXJzaW9uIjoiezgyYTdlZjZjLWVmNmMtNGQ2NC1lM2Y3LTI1YzY0OD"
           "hjZjVlNX0iLCJRdWVzdGlvblByaW9yaXR5IjowLCJRdWVzdGlvblRleHQiOiLoq4vlkYroqLTmiJHlgJHmgqjngrrnlJrpurzliIfmj5vliLD"
           "lhYjliY3niYjmnKznmoTlvq7ou5%2fms6jpn7PovLjlhaXms5XjgILoq4vli77pgbjmiYDmnInnrKblkIjnmoTljp%2flm6DjgIIiLCJRdWVz"
           "dGlvblR5cGUiOiJDaGVja0JveCIsIkNoZWNrQm94VGV4dHMiOlsi6Ly45YWl5pmC5a655piT55W25qmf5oiW5q275qmfIiwi5omT5a2X5Zue5"
           "oeJ6YCf5bqm5oWiIiwi5rqW56K65oCn5LiN5aSg6auYIiwi5Zyo6YGK5oiy6KOh6Z2i5bel5L2c5LiN5q2j5bi4Iiwi5Zyo5pyJ5Lqb5oeJ55"
           "So6KOh6Z2i5bel5L2c5LiN5q2j5bi4Il0sIkZvbGxvd1VwUXVlc3Rpb24iOiLoq4vliJflh7rkuIDkupvmgqjpgYfliLDllY%2fpoYznmoTlh"
           "bfpq5Tlr6bkvovjgIIiLCJEZWZhdWx0Q2hlY2tCb3hUZXh0Ijoi5YW25LuWIn19",
          0LL,
          0LL,
          1);
      }
    }
    std::wstring::~wstring(v12);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3812,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)(unsigned int)v6,
      lpDirectory);
    return v7;
  }
}
