/*
 * XREFs of _TBCGetBindCtx @ 0x18008F3FC
 * Callers:
 *     TBCRegisterObjectParam @ 0x18008EE74 (TBCRegisterObjectParam.c)
 * Callees:
 *     ?Release@CThreadBindCtx@@UEAAKXZ @ 0x18008F540 (-Release@CThreadBindCtx@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TBCGetBindCtx(int a1, CThreadBindCtx **a2)
{
  HRESULT v4; // edi
  DWORD *v5; // rax
  volatile signed __int32 *Value; // rax
  CThreadBindCtx *v7; // rax
  CThreadBindCtx *v8; // rbx
  LPBC v9; // rcx
  DWORD *v10; // rax
  LPBC ppbc; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v4 = -2147418113;
  if ( *(_DWORD *)Global_WindowsStorage_dwThreadBindCtx() != -1 )
  {
    v5 = (DWORD *)Global_WindowsStorage_dwThreadBindCtx();
    Value = (volatile signed __int32 *)TlsGetValue(*v5);
    if ( Value )
    {
      _InterlockedIncrement(Value + 2);
      *a2 = (CThreadBindCtx *)Value;
      return 0;
    }
    else if ( a1 )
    {
      v4 = CreateBindCtx(0, &ppbc);
      if ( v4 >= 0 )
      {
        v4 = -2147024882;
        v7 = (CThreadBindCtx *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
        v8 = v7;
        if ( v7 )
        {
          v9 = ppbc;
          *(_QWORD *)v7 = &CThreadBindCtx::`vftable';
          *((_DWORD *)v7 + 2) = 1;
          *((_QWORD *)v7 + 2) = v9;
          ((void (__fastcall *)(LPBC))v9->lpVtbl->AddRef)(v9);
        }
        else
        {
          v8 = 0LL;
        }
        if ( v8 )
        {
          v10 = (DWORD *)Global_WindowsStorage_dwThreadBindCtx();
          if ( TlsSetValue(*v10, v8) )
          {
            *a2 = v8;
            v4 = 0;
          }
          else
          {
            CThreadBindCtx::Release(v8);
          }
        }
        ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
      }
    }
  }
  return (unsigned int)v4;
}
