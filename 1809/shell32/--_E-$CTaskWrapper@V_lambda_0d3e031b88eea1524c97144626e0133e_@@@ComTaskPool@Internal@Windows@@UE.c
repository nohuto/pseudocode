/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_0d3e031b88eea1524c97144626e0133e_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800CCE90
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellReminderManager@@UIShellServiceObject@@UIQueryContinue@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C7600 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellReminderMa.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_0d3e031b88eea1524c97144626e0133e_>::`vector deleting destructor'(
        _QWORD *lpMem,
        volatile int *a2)
{
  char v3; // di
  __int64 v4; // rcx

  v3 = (char)a2;
  v4 = lpMem[2];
  if ( v4 )
  {
    lpMem[2] = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellReminderManager,IShellServiceObject,IQueryContinue>::Release(
      v4,
      a2);
  }
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (v3 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
