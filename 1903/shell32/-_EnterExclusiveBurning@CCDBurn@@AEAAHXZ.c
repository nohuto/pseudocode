/*
 * XREFs of ?_EnterExclusiveBurning@CCDBurn@@AEAAHXZ @ 0x1800CAD94
 * Callers:
 *     ?_IsBurningNow@CCDBurn@@CAHXZ @ 0x1800CAA0C (-_IsBurningNow@CCDBurn@@CAHXZ.c)
 *     ?IsWizardUp@CCDBurn@@UEAAJXZ @ 0x1801ABB50 (-IsWizardUp@CCDBurn@@UEAAJXZ.c)
 *     ?_WizardThreadProc@CCDBurn@@AEAAJXZ @ 0x1801B9A18 (-_WizardThreadProc@CCDBurn@@AEAAJXZ.c)
 * Callees:
 *     SHCreateSharedMutex @ 0x18002FAF8 (SHCreateSharedMutex.c)
 */

__int64 __fastcall CCDBurn::_EnterExclusiveBurning(CCDBurn *this)
{
  HANDLE *v1; // rdi
  unsigned int v2; // ebx
  __int64 v3; // rcx

  v1 = (HANDLE *)((char *)this + 1040);
  v2 = 0;
  if ( *((_QWORD *)this + 130) )
    goto LABEL_10;
  if ( (int)SHCreateSharedMutex((__int64)this, L"Global\\CDBurnExclusive", (_QWORD *)this + 130) < 0 )
    SHCreateSharedMutex(v3, L"CDBurnExclusive", v1);
  if ( *v1 )
  {
LABEL_10:
    if ( !WaitForSingleObject(*v1, 0) )
      return 1;
  }
  return v2;
}
