/*
 * XREFs of ?get_IsEnabled@ColorSetting_EnableTransparency@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801132A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x18013980C (-get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_EnableTransparency::get_IsEnabled(
        SystemSettings::Personalization::ColorSetting_EnableTransparency *this,
        bool *a2)
{
  int IsEnabled; // eax
  unsigned int v5; // edi
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  IsEnabled = SystemSettings::Personalization::ColorSingleton::get_IsEnabled(this, (unsigned __int8 *)a2);
  v5 = IsEnabled;
  if ( IsEnabled >= 0 )
  {
    if ( *a2 )
    {
      _m_prefetchw((char *)this + 252);
      v7 = *((_DWORD *)this + 63);
      do
      {
        v8 = v7;
        v7 = _InterlockedCompareExchange((volatile signed __int32 *)this + 63, v7, v7);
      }
      while ( v8 != v7 );
      *a2 = v7 != 0;
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2AA,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)(unsigned int)IsEnabled);
    return v5;
  }
}
