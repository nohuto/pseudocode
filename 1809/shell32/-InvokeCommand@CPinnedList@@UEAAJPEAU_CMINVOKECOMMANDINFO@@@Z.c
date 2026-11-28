/*
 * XREFs of ?InvokeCommand@CPinnedList@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18044E000
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?GetVerbFromInvokeCommandInfo@@YAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFO@@PEAGK@Z @ 0x1803911DC (-GetVerbFromInvokeCommandInfo@@YAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFO@@PEAGK@Z.c)
 *     ?_TogglePinned@CPinnedList@@IEAAJW4PINNEDLISTMODIFYCALLER@@@Z @ 0x180450C58 (-_TogglePinned@CPinnedList@@IEAAJW4PINNEDLISTMODIFYCALLER@@@Z.c)
 */

__int64 __fastcall CPinnedList::InvokeCommand(unsigned __int64 this, struct _CMINVOKECOMMANDINFO *a2)
{
  LPCSTR lpVerb; // rbx
  unsigned int v5; // esi
  const WCHAR *v6; // rax
  WCHAR String1[128]; // [rsp+30h] [rbp-128h] BYREF

  lpVerb = a2->lpVerb;
  v5 = -2147024809;
  if ( (unsigned __int64)lpVerb >= 0x10000 )
  {
    memset_0(String1, 0, sizeof(String1));
    GetVerbFromInvokeCommandInfo((struct IContextMenu *)(this & -(__int64)(this != 8)), a2, (char *)String1, 0x80u);
    LODWORD(lpVerb) = 0;
    do
    {
      v6 = (const WCHAR *)(*(__int64 (__fastcall **)(unsigned __int64, _QWORD))(*(_QWORD *)(this - 8) + 152LL))(
                            this - 8,
                            (unsigned int)lpVerb);
      if ( CompareStringOrdinal(String1, -1, v6, -1, 1) == 2 )
        break;
      LODWORD(lpVerb) = (_DWORD)lpVerb + 1;
    }
    while ( (unsigned int)lpVerb < 2 );
  }
  if ( (_DWORD)lpVerb == *(_DWORD *)(this + 80)
    && (*(unsigned int (__fastcall **)(unsigned __int64, _QWORD))(*(_QWORD *)(this - 8) + 192LL))(
         this - 8,
         (unsigned int)lpVerb) )
  {
    return (unsigned int)CPinnedList::_TogglePinned(this - 8, 4LL);
  }
  return v5;
}
