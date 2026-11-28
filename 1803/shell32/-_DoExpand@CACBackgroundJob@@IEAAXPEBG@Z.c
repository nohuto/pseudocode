/*
 * XREFs of ?_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z @ 0x1800AB870
 * Callers:
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x1800AB9CC (-_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z.c)
 * Callees:
 *     ?IUnknown_SetCancelObject@@YAJPEAUIUnknown@@PEAUICancelMethodCalls@@@Z @ 0x1800AB5AC (-IUnknown_SetCancelObject@@YAJPEAUIUnknown@@PEAUICancelMethodCalls@@@Z.c)
 *     ?Expand@CACLIShellFolder@@UEAAJPEBG@Z @ 0x1800AC6A0 (-Expand@CACLIShellFolder@@UEAAJPEBG@Z.c)
 *     ?CCancelWithEvent_CreateInstance@@YAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x1800AC988 (-CCancelWithEvent_CreateInstance@@YAJPEAXAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CCancelWithEvent@@UEAAKXZ @ 0x1800ADF10 (-Release@CCancelWithEvent@@UEAAKXZ.c)
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x1800D9630 (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1800D96B0 (-Reset@ShStrW@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CACBackgroundJob::_DoExpand(CACBackgroundJob *this, const struct _GUID *a2)
{
  void (*Release)(void); // rax
  const WCHAR *i; // rdx
  const unsigned __int16 *v6; // rax
  CACLIShellFolder *v7; // rcx
  int (*v8)(CACLIShellFolder *__hidden, const unsigned __int16 *); // rax
  struct ICancelMethodCalls *v9; // [rsp+20h] [rbp-C8h] BYREF
  _WORD v10[68]; // [rsp+30h] [rbp-B8h] BYREF
  unsigned __int16 *v11; // [rsp+B8h] [rbp-30h]
  int v12; // [rsp+C0h] [rbp-28h]

  if ( *((_QWORD *)this + 3) )
  {
    if ( (int)CCancelWithEvent_CreateInstance(*((HANDLE *)this + 4), a2, (void **)&v9) >= 0 )
    {
      IUnknown_SetCancelObject(*((struct IUnknown **)this + 3), v9);
      Release = (void (*)(void))v9->lpVtbl->Release;
      if ( (char *)Release == (char *)CCancelWithEvent::Release )
        CCancelWithEvent::Release((CCancelWithEvent *)v9);
      else
        Release();
    }
    if ( LOWORD(a2->Data1) )
    {
      for ( i = (const WCHAR *)a2 + lstrlenW((LPCWSTR)a2); ; i = v6 )
      {
        v6 = CharPrevW((LPCWSTR)a2, i);
        if ( v6 == (const unsigned __int16 *)a2 || *v6 == 92 )
          break;
        if ( *v6 == 47 )
          goto LABEL_10;
      }
      if ( *v6 != 92 && *v6 != 47 )
        goto LABEL_14;
LABEL_10:
      v10[0] = 0;
      v12 = 65;
      v11 = v10;
      if ( (int)ShStrW::SetStr((ShStrW *)v10, (const unsigned __int16 *)a2, ((char *)v6 - (char *)a2 + 2) >> 1) >= 0 )
      {
        v7 = (CACLIShellFolder *)*((_QWORD *)this + 3);
        v8 = *(int (**)(CACLIShellFolder *__hidden, const unsigned __int16 *))(*(_QWORD *)v7 + 24LL);
        if ( v8 == CACLIShellFolder::Expand )
          CACLIShellFolder::Expand(v7, v11);
        else
          ((void (__fastcall *)(CACLIShellFolder *, unsigned __int16 *))v8)(v7, v11);
      }
      ShStrW::Reset((ShStrW *)v10);
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, const WCHAR *))(**((_QWORD **)this + 3) + 24LL))(*((_QWORD *)this + 3), &pszStart);
    }
LABEL_14:
    IUnknown_SetCancelObject(*((struct IUnknown **)this + 3), 0LL);
  }
}
