/*
 * XREFs of ?EnsureEventHooks@EnterpriseChromeManager@@AEAAJXZ @ 0x1801FC604
 * Callers:
 *     ?RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplicationNotificationService@@@Z @ 0x1801FCB00 (-RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmer.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DestroyEventHooks@EnterpriseChromeManager@@AEAAXXZ @ 0x1801FC5B8 (-DestroyEventHooks@EnterpriseChromeManager@@AEAAXXZ.c)
 */

__int64 __fastcall EnterpriseChromeManager::EnsureEventHooks(EnterpriseChromeManager *this)
{
  unsigned int v1; // ebx
  DWORD *v2; // r14
  unsigned int v3; // esi
  HWINEVENTHOOK__ **i; // rdi
  HWINEVENTHOOK v6; // rax
  void *retaddr; // [rsp+48h] [rbp+0h]

  v1 = 0;
  v2 = (DWORD *)g_events;
  v3 = 0;
  for ( i = this->m_eventHooks; ; ++i )
  {
    if ( !*i )
    {
      v6 = SetWinEventHook(*v2, *v2, 0LL, g_winEventProc, 0, 0, 1u);
      *i = v6;
      if ( !v6 )
        break;
    }
    ++v3;
    ++v2;
    if ( v3 >= 3 )
      return v1;
  }
  v1 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x10Du,
    "shell\\twinui\\enterprisechrome\\lib\\enterprisechromemanager.cpp",
    -2147024882);
  EnterpriseChromeManager::DestroyEventHooks(this);
  return v1;
}
