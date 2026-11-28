/*
 * XREFs of ?_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z @ 0x1800D3AF0
 * Callers:
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x1800D3500 (-_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z.c)
 * Callees:
 *     ?IUnknown_SetCancelObject@@YAJPEAUIUnknown@@PEAUICancelMethodCalls@@@Z @ 0x1800D3C3C (-IUnknown_SetCancelObject@@YAJPEAUIUnknown@@PEAUICancelMethodCalls@@@Z.c)
 *     ?CCancelWithEvent_CreateInstance@@YAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x1800D3CC0 (-CCancelWithEvent_CreateInstance@@YAJPEAXAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x1800D3E38 (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1800D3F08 (-Reset@ShStrW@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CACBackgroundJob::_DoExpand(CACBackgroundJob *this, const struct _GUID *a2)
{
  const WCHAR *i; // rdx
  const unsigned __int16 *v5; // rax
  struct ICancelMethodCalls *v6; // [rsp+20h] [rbp-C8h] BYREF
  _WORD v7[68]; // [rsp+30h] [rbp-B8h] BYREF
  _WORD *v8; // [rsp+B8h] [rbp-30h]
  int v9; // [rsp+C0h] [rbp-28h]

  if ( *((_QWORD *)this + 3) )
  {
    if ( (int)CCancelWithEvent_CreateInstance(*((HANDLE *)this + 4), a2, (void **)&v6) >= 0 )
    {
      IUnknown_SetCancelObject(*((struct IUnknown **)this + 3), v6);
      ((void (__fastcall *)(struct ICancelMethodCalls *))v6->lpVtbl->Release)(v6);
    }
    if ( LOWORD(a2->Data1) )
    {
      for ( i = (const WCHAR *)a2 + lstrlenW((LPCWSTR)a2); ; i = v5 )
      {
        v5 = CharPrevW((LPCWSTR)a2, i);
        if ( v5 == (const unsigned __int16 *)a2 || *v5 == 92 )
          break;
        if ( *v5 == 47 )
          goto LABEL_9;
      }
      if ( *v5 != 92 && *v5 != 47 )
        goto LABEL_12;
LABEL_9:
      v7[0] = 0;
      v9 = 65;
      v8 = v7;
      if ( (int)ShStrW::SetStr((ShStrW *)v7, (const unsigned __int16 *)a2, ((char *)v5 - (char *)a2 + 2) >> 1) >= 0 )
        (*(void (__fastcall **)(_QWORD, _WORD *))(**((_QWORD **)this + 3) + 24LL))(*((_QWORD *)this + 3), v8);
      ShStrW::Reset((ShStrW *)v7);
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, const WCHAR *))(**((_QWORD **)this + 3) + 24LL))(*((_QWORD *)this + 3), &pszStart);
    }
LABEL_12:
    IUnknown_SetCancelObject(*((struct IUnknown **)this + 3), 0LL);
  }
}
