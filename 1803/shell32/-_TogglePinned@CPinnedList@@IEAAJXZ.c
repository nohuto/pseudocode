/*
 * XREFs of ?_TogglePinned@CPinnedList@@IEAAJXZ @ 0x1803E37A0
 * Callers:
 *     ?Invoke@CPinnedList@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803DFE60 (-Invoke@CPinnedList@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?InvokeCommand@CPinnedList@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803DFEB0 (-InvokeCommand@CPinnedList@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPinnedList::_TogglePinned(CPinnedList *this)
{
  __int64 v1; // rdx
  __int64 v2; // rax
  bool v3; // zf
  char *v4; // rcx
  __int64 (__fastcall *v5)(char *, __int64, __int64); // rax
  __int64 v6; // r8

  v1 = *((_QWORD *)this + 11);
  v2 = *((_QWORD *)this + 2);
  v3 = *((_DWORD *)this + 20) == 0;
  v4 = (char *)this + 16;
  v5 = *(__int64 (__fastcall **)(char *, __int64, __int64))(v2 + 56);
  if ( v3 )
  {
    v6 = v1;
    v1 = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  return v5(v4, v1, v6);
}
