/*
 * XREFs of ?EnsureEventHooks@EnterpriseChromeManager@@AEAAJXZ @ 0x1801DD658
 * Callers:
 *     ?RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplicationNotificationService@@@Z @ 0x1801DDB08 (-RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmer.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DestroyEventHooks@EnterpriseChromeManager@@AEAAXXZ @ 0x1801DD608 (-DestroyEventHooks@EnterpriseChromeManager@@AEAAXXZ.c)
 */

__int64 __fastcall EnterpriseChromeManager::EnsureEventHooks(EnterpriseChromeManager *this)
{
  unsigned int v1; // ebx
  DWORD *v2; // r14
  unsigned int v3; // esi
  HWINEVENTHOOK *i; // rdi
  HWINEVENTHOOK v6; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = 0;
  v2 = (DWORD *)&unk_1804F3DF0;
  v3 = 0;
  for ( i = (HWINEVENTHOOK *)((char *)this + 344); ; ++i )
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
    (void *)0x10D,
    (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromemanager.cpp",
    (const char *)0x8007000ELL);
  EnterpriseChromeManager::DestroyEventHooks(this);
  return v1;
}
