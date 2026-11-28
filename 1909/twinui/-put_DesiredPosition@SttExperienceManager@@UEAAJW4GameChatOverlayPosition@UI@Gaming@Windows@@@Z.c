/*
 * XREFs of ?put_DesiredPosition@SttExperienceManager@@UEAAJW4GameChatOverlayPosition@UI@Gaming@Windows@@@Z @ 0x1803F0850
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetWindowPosition@SttExperienceManager@@AEAAJXZ @ 0x18008BA70 (-SetWindowPosition@SttExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall SttExperienceManager::put_DesiredPosition(__int64 a1, int a2)
{
  _RTL_CRITICAL_SECTION *v2; // rsi
  __int64 v5; // rbp
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+38h] [rbp+10h]

  v2 = (_RTL_CRITICAL_SECTION *)(a1 + 200);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 200));
  v5 = a1 - 128;
  v10 = *(_DWORD *)(a1 + 144);
  *(_DWORD *)(a1 + 144) = a2;
  v6 = SttExperienceManager::SetWindowPosition((SttExperienceManager *)(a1 - 128));
  v7 = v6;
  if ( v6 >= 0 )
  {
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25F,
      (__int64)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      (const char *)(unsigned int)v6);
    *(_DWORD *)(v5 + 272) = v10;
  }
  if ( v2 )
    LeaveCriticalSection(v2);
  return v7;
}
