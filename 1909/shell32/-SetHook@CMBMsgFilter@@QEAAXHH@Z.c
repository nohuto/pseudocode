/*
 * XREFs of ?SetHook@CMBMsgFilter@@QEAAXHH@Z @ 0x1805106C8
 * Callers:
 *     ?ShowDW@CMenuBand@@UEAAJH@Z @ 0x18003A9F0 (-ShowDW@CMenuBand@@UEAAJH@Z.c)
 *     ?Pop@CMBMsgFilter@@QEAAHPEAX@Z @ 0x180510338 (-Pop@CMBMsgFilter@@QEAAHPEAX@Z.c)
 *     ?Push@CMBMsgFilter@@QEAAXPEAXPEAVCMenuBand@@PEAUIUnknown@@@Z @ 0x180510418 (-Push@CMBMsgFilter@@QEAAXPEAXPEAVCMenuBand@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMBMsgFilter::SetHook(CMBMsgFilter *this, int a2, int a3)
{
  char v3; // di
  HHOOK v5; // rcx
  DWORD CurrentThreadId; // eax
  HHOOK v7; // rax

  v3 = a3;
  if ( a3 )
    *((_DWORD *)this + 136) += a2 != 0 ? 1 : -1;
  v5 = *(HHOOK *)this;
  if ( v5 )
  {
    if ( a2 )
      return;
  }
  else if ( a2 )
  {
    CurrentThreadId = GetCurrentThreadId();
    v7 = SetWindowsHookExW(3, (HOOKPROC)CMBMsgFilter::GetMsgHook, 0LL, CurrentThreadId);
    *((_DWORD *)this + 130) &= ~8u;
    *((_DWORD *)this + 130) |= 8 * (v3 & 1);
    *(_QWORD *)this = v7;
    return;
  }
  if ( !*((_DWORD *)this + 136) )
  {
    if ( v5 )
    {
      UnhookWindowsHookEx(v5);
      *(_QWORD *)this = 0LL;
    }
  }
}
