/*
 * XREFs of ?FolderSize@CFolderContentsInfo@@QEAAJPEBG@Z @ 0x18048BBC8
 * Callers:
 *     ?SizeThreadProc@CFolderContentsInfo@@QEAAXXZ @ 0x180376598 (-SizeThreadProc@CFolderContentsInfo@@QEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x180063A20 (-SHCoInitialize@@YAJXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFolderContentsInfo::FolderSize(CFolderContentsInfo *this, const unsigned __int16 *a2)
{
  HRESULT v4; // ebp
  HRESULT v5; // edi
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  __int64 v8; // rcx
  LPVOID ppv; // [rsp+40h] [rbp-28h] BYREF

  v4 = SHCoInitialize();
  v5 = -2147467259;
  v6 = operator new(0x38uLL);
  ppv = v6;
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 2) = 1;
    *v6 = &CFolderSizeTreeWalkerCB::`vftable';
    v6[2] = this;
    _InterlockedAdd((volatile signed __int32 *)this + 162, 1u);
    v8 = v6[2];
    *((_DWORD *)v6 + 6) = *(_DWORD *)(v8 + 32);
    *((_DWORD *)v6 + 7) = *(_DWORD *)(v8 + 36);
    v6[5] = *(_QWORD *)(v8 + 16);
    v6[6] = *(_QWORD *)(v8 + 24);
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = CoCreateInstance(&CLSID_CShellTreeWalker, 0LL, 1u, &GUID_95ce8410_7027_11d1_b879_006008059382, &ppv);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(LPVOID, __int64, const unsigned __int16 *))(*(_QWORD *)ppv + 24LL))(ppv, 8LL, a2);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  }
  if ( !v4 )
    CoUninitialize();
  return (unsigned int)v5;
}
