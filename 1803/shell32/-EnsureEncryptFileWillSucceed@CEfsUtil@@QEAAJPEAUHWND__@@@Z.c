/*
 * XREFs of ?EnsureEncryptFileWillSucceed@CEfsUtil@@QEAAJPEAUHWND__@@@Z @ 0x1803AFDC0
 * Callers:
 *     SHEncryptFile @ 0x1802ECFCC (SHEncryptFile.c)
 *     ?_CheckEncryptionUI@CFSTransfer@@AEAAJPEBG@Z @ 0x1803B97BC (-_CheckEncryptionUI@CFSTransfer@@AEAAJPEBG@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x180099B84 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?CanEncrypt@CEfsUtil@@QEAAJPEAKPEAH@Z @ 0x1803AFD28 (-CanEncrypt@CEfsUtil@@QEAAJPEAKPEAH@Z.c)
 *     ?FailIfOtherPromptsActive@CEfsUtil@@AEAAJPEAX@Z @ 0x1803B0000 (-FailIfOtherPromptsActive@CEfsUtil@@AEAAJPEAX@Z.c)
 *     ?SmartcardCredsNeededError@CEfsUtil@@SAHK@Z @ 0x1803B0300 (-SmartcardCredsNeededError@CEfsUtil@@SAHK@Z.c)
 */

__int64 __fastcall CEfsUtil::EnsureEncryptFileWillSucceed(void **this, HWND a2)
{
  int v2; // r12d
  int Error; // ebx
  bool v6; // zf
  HANDLE CurrentProcess; // rbx
  HANDLE v8; // rax
  CEfsUtil *v9; // rcx
  unsigned int *v10; // r15
  int CurrentKey; // eax
  bool v12; // cc
  LPVOID v13; // rax
  _DWORD *v14; // rdx
  unsigned int v16; // [rsp+40h] [rbp-20h] BYREF
  int v17; // [rsp+44h] [rbp-1Ch] BYREF
  HANDLE TargetHandle; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v19[8]; // [rsp+50h] [rbp-10h] BYREF

  v2 = 0;
  TargetHandle = 0LL;
  if ( !a2 )
    return (unsigned int)-2147024891;
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&CEfsUtil::_csPromptUI);
  if ( CEfsUtil::_hUIEvent )
  {
    CurrentProcess = GetCurrentProcess();
    v8 = GetCurrentProcess();
    v6 = !DuplicateHandle(v8, CEfsUtil::_hUIEvent, CurrentProcess, &TargetHandle, 0, 0, 2u);
  }
  else
  {
    v2 = 1;
    CEfsUtil::_hUIEvent = CreateEventW(0LL, 1, 0, 0LL);
    v6 = CEfsUtil::_hUIEvent == 0LL;
  }
  if ( v6 )
  {
    Error = ResultFromKnownLastError();
    goto LABEL_29;
  }
  LeaveCriticalSection(&CEfsUtil::_csPromptUI);
  if ( TargetHandle )
  {
    Error = CEfsUtil::FailIfOtherPromptsActive(v9, TargetHandle);
    if ( Error >= 0 )
    {
      Error = CEfsUtil::CanEncrypt(this, &v16, &v17);
      if ( Error >= 0 )
      {
        if ( (unsigned int)CEfsUtil::SmartcardCredsNeededError(v16) )
          Error = -2147024891;
      }
    }
    goto LABEL_27;
  }
  Error = CEfsUtil::CanEncrypt(this, &v16, &v17);
  if ( Error >= 0 )
  {
    if ( (unsigned int)CEfsUtil::SmartcardCredsNeededError(v16) )
    {
      if ( v17 || (Error = EfsUIUtilSelectCard(a2), Error >= 0) )
      {
        v10 = (unsigned int *)(this + 1);
        *((_DWORD *)this + 2) = 0;
        CurrentKey = EfsUtilGetCurrentKey(0LL, this + 1, v19, 0LL);
        if ( *((_DWORD *)this + 2) )
        {
          v13 = DirectUI::HAllocAndZero((DirectUI *)*v10);
          this[2] = v13;
          v14 = this + 1;
          if ( !v13 )
          {
            *v14 = 0;
            Error = -2147024882;
            goto LABEL_27;
          }
          CurrentKey = EfsUtilGetCurrentKey(v13, v14, v19, 0LL);
          v12 = CurrentKey <= 0;
          if ( !CurrentKey )
          {
            if ( !v17 )
              goto LABEL_27;
            CurrentKey = EfsUIUtilPromptForPinDialog(a2, 0LL, this[2], *v10);
            goto LABEL_26;
          }
        }
        else
        {
          v12 = CurrentKey <= 0;
        }
        if ( !v12 )
        {
          Error = (unsigned __int16)CurrentKey | 0x80070000;
          goto LABEL_27;
        }
LABEL_26:
        Error = CurrentKey;
      }
    }
  }
LABEL_27:
  if ( !v2 )
    goto LABEL_30;
  SetEvent(CEfsUtil::_hUIEvent);
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&CEfsUtil::_csPromptUI);
  CloseHandle(CEfsUtil::_hUIEvent);
  CEfsUtil::_hUIEvent = 0LL;
LABEL_29:
  LeaveCriticalSection(&CEfsUtil::_csPromptUI);
LABEL_30:
  if ( TargetHandle )
    CloseHandle(TargetHandle);
  return (unsigned int)Error;
}
