/*
 * XREFs of ?_SetThreadPriority@CDropFeedback@@AEAAX_N@Z @ 0x180455A7C
 * Callers:
 *     ?RuntimeClassInitialize@CDropFeedback@@QEAAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@W4DROP_FEEDBACK_INIT_FLAGS@@@Z @ 0x180454CCC (-RuntimeClassInitialize@CDropFeedback@@QEAAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@W4DROP.c)
 *     ?SetSite@CDropFeedback@@UEAAJPEAUIUnknown@@@Z @ 0x180455340 (-SetSite@CDropFeedback@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDropFeedback::_SetThreadPriority(CDropFeedback *this, bool fRaise)
{
  HANDLE CurrentThread; // rsi
  int ThreadPriority; // eax
  int iOldThreadPriority; // edx

  CurrentThread = GetCurrentThread();
  ThreadPriority = GetThreadPriority(CurrentThread);
  if ( fRaise )
  {
    if ( ThreadPriority > 0 )
      return;
    iOldThreadPriority = 1;
    this->_iOldThreadPriority = ThreadPriority;
    goto LABEL_7;
  }
  iOldThreadPriority = this->_iOldThreadPriority;
  if ( iOldThreadPriority != -3 && this->_iNewThreadPriority == ThreadPriority )
  {
    this->_iOldThreadPriority = -3;
LABEL_7:
    this->_iNewThreadPriority = iOldThreadPriority;
    SetThreadPriority(CurrentThread, iOldThreadPriority);
  }
}
