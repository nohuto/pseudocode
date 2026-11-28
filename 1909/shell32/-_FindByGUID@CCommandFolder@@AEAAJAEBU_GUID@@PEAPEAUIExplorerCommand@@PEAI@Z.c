/*
 * XREFs of ?_FindByGUID@CCommandFolder@@AEAAJAEBU_GUID@@PEAPEAUIExplorerCommand@@PEAI@Z @ 0x18039C19C
 * Callers:
 *     ?_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F3110 (-_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?ParseDisplayName@CCommandFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18039B8D0 (-ParseDisplayName@CCommandFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELA.c)
 *     ?_AdjustPosition@CCommandFolder@@AEAAXXZ @ 0x18039BAE8 (-_AdjustPosition@CCommandFolder@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCommandFolder::_FindByGUID(
        CCommandFolder *this,
        const struct _GUID *a2,
        struct IExplorerCommand **a3,
        unsigned int *a4)
{
  int v8; // ebx
  unsigned int v9; // edi
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 (__fastcall ***v12)(_QWORD, GUID *, struct IExplorerCommand **); // rcx
  _QWORD v14[2]; // [rsp+20h] [rbp-58h] BYREF

  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = -1;
  v8 = -2147467259;
  v9 = 0;
  do
  {
    if ( v9 >= *((_DWORD *)this + 20) )
      break;
    v10 = *(_QWORD *)(*((_QWORD *)this + 9) + 16LL * v9);
    if ( v10 && (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v10 + 48LL))(v10, v14) >= 0 )
    {
      v11 = v14[0] - *(_QWORD *)&a2->Data1;
      if ( v14[0] == *(_QWORD *)&a2->Data1 )
        v11 = v14[1] - *(_QWORD *)a2->Data4;
      if ( !v11 )
      {
        if ( a3 )
        {
          v12 = *(__int64 (__fastcall ****)(_QWORD, GUID *, struct IExplorerCommand **))(*((_QWORD *)this + 9)
                                                                                       + 16LL * v9);
          v8 = (**v12)(v12, &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, a3);
        }
        else
        {
          v8 = 0;
        }
        if ( v8 >= 0 && a4 )
          *a4 = v9;
      }
    }
    ++v9;
  }
  while ( v8 < 0 );
  return (unsigned int)v8;
}
