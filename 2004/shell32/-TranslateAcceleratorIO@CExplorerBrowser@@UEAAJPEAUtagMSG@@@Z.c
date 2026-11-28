/*
 * XREFs of ?TranslateAcceleratorIO@CExplorerBrowser@@UEAAJPEAUtagMSG@@@Z @ 0x1800EDE90
 * Callers:
 *     <none>
 * Callees:
 *     ?BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x18010B460 (-BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExplorerBrowser::TranslateAcceleratorIO(CExplorerBrowser *this, struct tagMSG *a2)
{
  __int64 v4; // rcx
  int v5; // edi
  __int64 (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // r9
  int v7; // eax
  __int64 v8; // rcx
  int v10; // ebp
  __int64 v11; // r14
  __int64 v12; // rcx
  char v13; // bl
  unsigned __int16 v14; // dx
  unsigned int v15; // r8d
  __int64 v16; // [rsp+20h] [rbp-38h] BYREF

  v4 = 0LL;
  v5 = -2147467259;
  v16 = 0LL;
  v6 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 17);
  if ( v6 )
  {
    v7 = (**v6)(*((_QWORD *)this + 17), &GUID_000214e3_0000_0000_c000_000000000046, &v16);
    v4 = v16;
    v5 = v7;
  }
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, struct tagMSG *))(*(_QWORD *)v4 + 40LL))(v4, a2);
    if ( v5 != 1 )
      goto LABEL_8;
    v8 = *((_QWORD *)this + 31);
    if ( v8 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, struct tagMSG *))(*(_QWORD *)v8 + 72LL))(v8, a2);
      if ( v5 != 1 )
        goto LABEL_8;
    }
    if ( a2->message != 256 )
      goto LABEL_8;
    if ( (unsigned int)IUnknown_HasFocusIO(v16) )
      goto LABEL_8;
    v10 = 0;
    if ( *((int *)this + 86) <= 0 )
      goto LABEL_8;
    v11 = 0LL;
    while ( 1 )
    {
      v12 = *((_QWORD *)this + 42);
      if ( a2->wParam == *(unsigned __int16 *)(v11 + v12 + 2) )
      {
        v13 = *(_BYTE *)(v11 + v12);
        if ( ((v13 & 8) != 0) == GetKeyState(17) < 0 )
          break;
      }
      ++v10;
      v11 += 6LL;
      if ( v10 >= *((_DWORD *)this + 86) )
        goto LABEL_8;
    }
    v5 = 0;
    v14 = *(_WORD *)(*((_QWORD *)this + 42) + 6LL * v10 + 4);
    if ( v14 == 1 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 64LL))(v16);
    }
    else
    {
      if ( v14 == 2 )
      {
        v15 = 0x2000;
      }
      else
      {
        if ( v14 != 3 )
        {
          if ( v14 <= 0xA025u || v14 > 0xA027u )
            v5 = -2147467259;
          else
            v5 = 1;
          goto LABEL_8;
        }
        v15 = 0x4000;
      }
      CExplorerBrowser::BrowseObject((CExplorerBrowser *)((char *)this - 144), 0LL, v15);
    }
LABEL_8:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return (unsigned int)v5;
}
