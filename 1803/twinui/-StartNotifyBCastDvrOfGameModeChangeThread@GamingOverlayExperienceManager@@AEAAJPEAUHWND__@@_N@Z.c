/*
 * XREFs of ?StartNotifyBCastDvrOfGameModeChangeThread@GamingOverlayExperienceManager@@AEAAJPEAUHWND__@@_N@Z @ 0x1801CC870
 * Callers:
 *     ?SetProperty@GamingOverlayExperienceManager@@UEAAJPEAUHSTRING__@@0@Z @ 0x1801CBF80 (-SetProperty@GamingOverlayExperienceManager@@UEAAJPEAUHSTRING__@@0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18009969C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18009C3A8 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::StartNotifyBCastDvrOfGameModeChangeThread(
        GamingOverlayExperienceManager *this,
        HWND a2,
        char a3)
{
  _QWORD *v6; // rax
  volatile int *v7; // rdx
  _QWORD *v8; // r10
  signed __int64 v9; // rax
  signed __int64 v10; // rtt
  const char *v12; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v6;
  if ( v6 )
  {
    *v6 = this;
    if ( this )
    {
      v9 = *((_QWORD *)this + 23);
      while ( v9 >= 0 )
      {
        if ( (_DWORD)v9 != 0x7FFFFFFF )
        {
          v10 = v9;
          v9 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 23, v9 + 1, v9);
          if ( v10 != v9 )
            continue;
        }
        goto LABEL_9;
      }
      Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details *)(2 * v9 + 16), v7);
    }
LABEL_9:
    v8[1] = a2;
    *((_BYTE *)v8 + 16) = a3;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    if ( (unsigned int)SHQueueUserWorkItem(
                         GamingOverlayExperienceManager::StaticNotifyBcastDvrOfGameModeChange,
                         v8,
                         0LL,
                         0LL,
                         0LL,
                         0LL,
                         16) )
      return 0LL;
    else
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x433,
               (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
               v12);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1066LL,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
