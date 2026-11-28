/*
 * XREFs of ?GetVolume@AppList@GamingAudio@@QEAAJHPEAH@Z @ 0x18025B0D4
 * Callers:
 *     ?GetVolume@GamingOverlayExperienceManager@@UEAAJHPEAH@Z @ 0x180250890 (-GetVolume@GamingOverlayExperienceManager@@UEAAJHPEAH@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GamingAudio::AppList::GetVolume(GamingAudio::AppList *this, int a2, int *a3)
{
  _RTL_CRITICAL_SECTION *v3; // rsi
  __int64 *v7; // rbx
  __int64 *v8; // rdi
  __int64 v9; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 112);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  v7 = (__int64 *)*((_QWORD *)this + 20);
  v8 = (__int64 *)*((_QWORD *)this + 21);
  while ( v7 != v8 )
  {
    v9 = *v7;
    if ( *v7
      || (wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1DF,
            (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
            (const char *)0x80004003LL),
          (v9 = *v7) != 0) )
    {
      if ( a2 == *(_DWORD *)(v9 + 48) )
      {
        *a3 = (int)(float)(*(float *)(v9 + 64) * 100.0);
        break;
      }
    }
    ++v7;
  }
  if ( v3 )
    LeaveCriticalSection(v3);
  return 0LL;
}
