/*
 * XREFs of ?TransmitSuspendResume@@YAHPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z @ 0x18027F900
 * Callers:
 *     ?SuspendResumeDesktop@@YAHPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z @ 0x18027F774 (-SuspendResumeDesktop@@YAHPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z.c)
 *     SHChangeNotifySuspendResume @ 0x180280780 (SHChangeNotifySuspendResume.c)
 * Callees:
 *     ?SHChangeNotification_Create@@YAPEAXKJIPEBU_ITEMIDLIST_ABSOLUTE@@0KK@Z @ 0x18027F3DC (-SHChangeNotification_Create@@YAPEAXKJIPEBU_ITEMIDLIST_ABSOLUTE@@0KK@Z.c)
 *     ?SendMessageWithoutHanging@@YAHPEAUHWND__@@I_K_JW4SMWOH@@I@Z @ 0x18027F578 (-SendMessageWithoutHanging@@YAHPEAUHWND__@@I_K_JW4SMWOH@@I@Z.c)
 */

__int64 __fastcall TransmitSuspendResume(char *a1, DWORD a2, const struct _ITEMIDLIST_ABSOLUTE *a3, int a4)
{
  unsigned int v5; // ebx
  void *v7; // rax
  void *v8; // rsi

  v5 = 0;
  v7 = SHChangeNotification_Create(0, 0, a4, a3, 0LL, a2, 0);
  v8 = v7;
  if ( v7 )
  {
    v5 = SendMessageWithoutHanging(a1, 0x406u, (WPARAM)v7, a2, 0, 0x3E8u);
    if ( !v5 )
      SHFreeShared(v8, a2);
  }
  return v5;
}
